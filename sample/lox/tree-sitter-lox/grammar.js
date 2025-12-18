/**
 * @file Parser for lox programming language, which is defined in "crafting interpreter" book.
 * @author Natsume-Neko <natsumeneko831@outlook.com>
 * @license MIT
 */

/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: "lox",

  extras: ($) => [
    /\s/, // whitespace
    $._comment,
  ],

  word: $ => $.identifier,

  rules: {
    source_file: $ => repeat($._declaration),

    _declaration: $ => choice(
      $.class_declaration,
      $.function_declaration,
      $.var_declaration,
      $._statement
    ),

    class_declaration: $ => seq(
      "class",
      $.identifier,
      optional(seq(
        "<",
        $.identifier
      )),
      "{",
      repeat($.function),
      "}"
    ),

    function: $ => seq(
      $.identifier,
      "(",
      optional(
        seq(
          $.identifier,
          repeat(seq(
            ",",
            $.identifier
          ))
        )
      ),
      ")",
      $.block
    ),

    function_declaration: $ => seq(
      "fun",
      $.identifier,
      "(",
      optional(
        seq(
          $.identifier,
          repeat(seq(
            ",",
            $.identifier
          ))
        )
      ),
      ")",
      $.block
    ),

    var_declaration: $ => seq(
      "var",
      $.identifier,
      optional(seq(
        "=",
        $._expression
      )),
      ";"
    ),



    _statement: $ => choice(
      $.block,
      $.print_statement,
      $.return_statement,
      $.break_statement,
      $.if_statement,
      $.while_statement,
      $.for_statement,
      $.expression_statement,
      // todo: other statements
    ),

    block: $ => seq(
      "{",
      repeat($._declaration),
      "}"
    ),
    

    break_statement: $ => seq(
      "break",
      ";"
    ),

    print_statement: $ => seq(
      "print",
      $._expression,
      ";"
    ),

    return_statement: $ => seq(
      "return",
      optional($._expression),
      ";"
    ),

    if_statement: $ => prec.right(1, seq(
      "if",
      "(",
      $._expression,
      ")",
      $._statement,
      optional(seq(
        "else",
        $._statement
      ))
    )),

    while_statement: $ => seq(
      "while",
      "(",
      $._expression,
      ")",
      $._statement
    ),

    for_statement: $ => seq(
      "for",
      "(",
      choice(
        $.expression_statement,
        $.var_declaration,
        ";"
      ),
      optional($._expression),
      ";",
      optional($._expression),
      ")",
      $._statement
    ),

    expression_statement: $ => seq(
      $._expression,
      ";"
    ),

    _expression: $ => choice(
      $.clock_expression,
      $.assignment,
      $.logical_or,
      $.logical_and,
      $.equality,
      $.comparison,
      $.term,
      $.factor,
      $.unary,
      $.call,
      $.dot,
      $.super_dot,
      $.invoke,
      $.super_invoke,
      $._primary
      // TODO: other expressions
    ),

    clock_expression: $ => seq(
      "clock",
      "(",
      ")"
    ),

    assignment: $ => prec.right(1, seq(
      choice(
        $.identifier,
        $.dot,
        $.expression
      ),
      "=",
      $._expression
    )),

    expression: $ => $._expression,

    logical_or: $ => prec.left(2, seq(
      $._expression,
      "or",
      $._expression
    )),

    logical_and: $ => prec.left(3, seq(
      $._expression,
      "and",
      $._expression
    )),

    equality: $ => prec.left(4, seq(
      $._expression,
      choice(
        "==",
        "!="
      ),
      $._expression
    )),

    comparison: $ => prec.left(5, seq(
      $._expression,
      choice(
        "<",
        "<=",
        ">",
        ">="
      ),
      $._expression
    )),

    term: $ => prec.left(6, seq(
      $._expression,
      choice(
        "+",
        "-"
      ),
      $._expression
    )),

    factor: $ => prec.left(7,seq(
      $._expression,
      choice(
        "*",
        "/",
      ),
      $._expression
    )),

    unary: $ => prec(8, seq(
      choice(
        "!",
        "-",
        "+",
      ),
      $._expression
    )),

    call: $ => prec(9, seq(
      $._expression,
      "(",
      optional(
        seq(
          $._expression,
          repeat(seq(
            ",",
            $._expression
          ))
        )
      ),
      ")"
    )),

    dot: $ => prec.left(9, seq(
      $._expression,
      ".",
      $.identifier
    )),

    invoke: $ => prec(10, seq(
      $._expression,
      ".",
      $.identifier,
      "(",
      optional(
        seq(
          $._expression,
          repeat(seq(
            ",",
            $._expression
          ))
        )
      ),
      ")"
    )),

    super_dot: $ => prec(9, seq(
      "super",
      ".",
      $.identifier
    )),

    super_invoke: $ => prec(10, seq(
      "super",
      ".",
      $.identifier,
      "(",
      optional(
        seq(
          $._expression,
          repeat(seq(
            ",",
            $._expression
          ))
        )
      ),
      ")"
    )),

    _primary: $ => choice(
      "true",
      "false",
      "nil",
      "this",
      "super",
      $.number,
      $.string_holder,
      $.identifier,
      $.group
    ),

    group: $ => seq(
      "(",
      $._expression,
      ")"
    ),

   

    string_holder: $ => seq(
      "\"",
      $.string,
      "\""
    ),

    string: $ => /(?:[^"\\])*/,

    identifier: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    number: $ => /\d+(\.\d*)?|\.\d+/,

    _comment: ($) => token(
        choice(seq("//", /.*/), seq("/*", /[^*]*\*+([^/*][^*]*\*+)*/, "/")),
    ),

    // _words: $ => choice(
    //   "true",
    //   "false",
    //   "nil",
    //   "this",
    //   "super",
    //   "class",
    //   "fun",
    //   "var",
    //   "return",
    //   "if",
    //   "else",
    //   "while",
    //   "for",
    //   "break",
    //   "print",
    //   "clock",
    //   "and",
    //   "or",
    // ),

  }
});
