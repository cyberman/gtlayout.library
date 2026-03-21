# gtlayout.library

This is the well known *gtlayout.library* for classic Amiga as used by *term*, refactored to build against NDK3.2

The original authors of the *gtlayout.library* software are not affiliated with this project. This software is redistributed on terms described in the documentation.

## Requirements

- Amiga or Amiga-compatible computer with latest operating system software
- ctags for Amiga to generate Autodocs. This can be found at https://github.com/amigazen/ctags-amiga
- LibDescConverter for generating library headers. Can be obtained from https://gitlab.com/boemann/libdescconverter
- Autodoc for Amiga available in NDK3.2 as well as older developer CDs and NDKs
- NDK3.2R4

## Installation

- copy Libs/gtlayout.library to LIBS:

## To Do

- Refactor source code to modern LVO library standard
- Add VBCC build
- Add unittests - although since this requires a GUI app that may take some time
- Code review and hardening
- Remove CPU optimised builds and/or generate 5 CPU optimised versions!
- Remove unnecessary older files from project

## Aminet.readme
gtlayout.library V47.2 - GadTools layout toolkit

Changes done by Costel 'Cyborg' Mincea
Copyright stays with original author. Freely distributable.

Refactoring for NDK3.2 by amigazen project 2025

gtlayout.library V47.1 - GadTools layout toolkit

Copyright (c) 1993-1999 by Olaf `Olsen' Barthel
        Freely distributable.


This is the first complete stand-alone release of my "gtlayout.library" user
interface creation and management tool kit. I'm sad to say that the library
has not seen much development in recent years: other projects I attended to
took most of my time. Some of the code found in this library made its way into
the Workbench 3.5 and 3.9 updates, but I never quite found the time to merge
the bug fixes back. Well, another time, another place, I may eventually get my
act together and take care of that.

This is now the most current release, even though it is now almost two years
old. There are fewer bugs in it than in the previous versions, but there are
also still bugs lurking in it, especially the text edit gadget. Take care.


I'm grateful for any enhancement requests, bug reports and especially bug
fixes. My mail address is:

   Olaf Barthel
   Brabeckstr. 35
   30559 Hannover
   Federal Republic of Germany

My e-mail address is:

   olsen@sourcery.han.de

## Acknowledgements

*Amiga* is a trademark of **Amiga Inc**. 
