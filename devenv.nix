{ pkgs, lib, config, inputs, ... }:

{
  languages.ruby = {
    enable = true;
    package = pkgs.ruby_3_4;
    bundler.enable = true;
  };

  packages = [ pkgs.libyaml ];
}
