{ pkgs, lib, config, inputs, ... }:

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

  packages = [ 
    pkgs.libyaml
    pkgs.clang
  ];
}
