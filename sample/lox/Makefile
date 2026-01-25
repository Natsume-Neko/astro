
NODE_GENFILES=node_eval.c \
              node_dispatch.c \
              node_dump.c \
              node_specialize.c \
              node_specialized.c \
              node_alloc.c \
              node_hash.c \
              node_head.h

optflags=-O3

lox: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	gcc -I. $(optflags) -ggdb3 -Wall \
            -o lox \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

lox_release: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	gcc -I. $(optflags) -ggdb3 -Wall -flto \
            -o lox_release \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

lox_release_more_inline: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	gcc -I. $(optflags) -ggdb3 -Wall -flto --param max-inline-insns-single=100000 \
            -o lox_release_more_inline \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall \
            -o clang_lox \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_release: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto \
            -o clang_lox_release \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_release_more_inline: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto -mllvm -inline-threshold=100000 \
            -o clang_lox_release_more_inline \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_release_show_inline: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto -Rpass-missed=inline \
            -o clang_lox_release_show_inline \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_release_more_inline_show: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto -mllvm -inline-threshold=100000 -Rpass-missed=inline \
            -o clang_lox_release_more_inline_show \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_sanitize: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -fsanitize=address -g \
            -o clang_lox_sanitize \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_g: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -gdwarf -Wall -g \
            -o clang_lox_g \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_noop: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. -ggdb3 -Wall \
            -o clang_lox_noop \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

node.s: node.c node_eval.c
	gcc -I. $(optflags) -ggdb3 -Wall \
	-S -o node.s node.c

clang_node.s: Makefile node.c node_eval.c node_specialized.c
	clang -I. $(optflags) -ggdb3 -Wall -mllvm -inline-threshold=100000 \
	-S -o clang_node.s node.c

node_eval.c: ../../lib/* node.def
	ruby -I ../../lib -r astrogen -e 'ASTroGen.start []'

# It works for devenv managed system, if you use normal system, install tree-sitter first, and change the
# ../../../.devenv/state/cargo-install/bin/tree-sitter to the path of your tree-sitter executable.
tree-sitter-lox/src/parser.c: tree-sitter-lox/grammar.js
	cd tree-sitter-lox && \
	../../../.devenv/state/cargo-install/bin/tree-sitter generate && \
	cd ..

clang_lox_release_custom: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto -mllvm -inline-threshold=$(INLINE_LEVEL) \
            -o clang_lox_release_custom \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clang_lox_release_custom_1: *.c Makefile $(NODE_GENFILES) node.c context.c tree-sitter-lox/src/parser.c
	clang -I. $(optflags) -ggdb3 -Wall -flto -mllvm -inline-threshold=$(INLINE_LEVEL) -mllvm -inline-cold-callsite-threshold=$(INLINE_LEVEL) \
            -o clang_lox_release_custom_1 \
             main.c node.c context.c tree-sitter-lox/src/parser.c tree-sitter/libtree-sitter.a

clean:
	rm -fv $(NODE_GENFILES) && \
	rm -fv lox clang_lox clang_lox_sanitize clang_lox_g clang_lox_noop clang_lox_release *.s *.o

node_specialized.c:
	touch node_specialized.c
