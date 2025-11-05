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

  languages.python = {
    enable = true;
    uv.enable = true;
  };
  
  languages.rust.enable = true;

  packages = [ pkgs.libyaml ];
}
