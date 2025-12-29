{ pkgs, lib, config, inputs, ... }:
let
  graalPkgs = import inputs.graal-pkgs {
    system = pkgs.stdenv.system;
    config.allowUnfree = true;
  };
in
{
  languages.ruby = {
    enable = true;
    package = pkgs.ruby_3_4;
    bundler.enable = true;
  };

  languages.javascript = {
    enable = true;
    npm.enable = true;
  };

  languages.rust = {
    enable = true;
    channel = "stable";
    version = "1.85.0";
  };

  languages.lua.enable = true;
  languages.dart = {
    enable = true;
    package = inputs.dart-pkgs.legacyPackages.${pkgs.system}.dart;
  };

  languages.java = {
    enable = true;
    jdk.package = graalPkgs.graalvmPackages.graalvm-oracle;
    maven.enable = true;
  };

  packages = [
    pkgs.libyaml
    pkgs.clang
    pkgs.perf
    pkgs.flamegraph
    pkgs.lua-language-server
  ];
}
