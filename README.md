# M2-Planet

This is Novavero's fork of [M2-Planet](https://github.com/oriansj/M2-Planet).
It adds one change: `&&` and `||` do not evaluate their right side once the
left decides, and their value is 0 or 1.

[nova-pkgs](https://github.com/Novavero-AI/nova-pkgs) builds its Windows
toolchain from commits of the `master` branch. Report a problem with the fork in
[nova-pkgs' issues](https://github.com/Novavero-AI/nova-pkgs/issues), and one
with M2-Planet itself upstream.

The PLAtform NEutral Transpiler, when combined with mescc-tools;
allows one to compile a subset of the C language into working binaries
with introspective steps inbetween.

A lovely set of examples of M2-Planet programs are in tests but the most
surprising part of all M2-Planet can self-host M2-Planet.

Further more M2-Planet is cross-platform and self-hosting across platforms
with fully deterministic builds enabling perfect reproducibility.
