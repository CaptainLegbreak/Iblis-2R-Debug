# Names from Warcraft III: Reforged's Debug build

Blizzard's Warcraft III Debug program (with its symbol file) links the same in-house libraries: `blz` 3.12.4 (ours 3.11.4), `protobuf_blz` 2.6.1.9
(ours 2.6.0.31), `bc`, `tact`, `casc`, `prism`, PopcornFX and FMOD. Killshot pointed at `protobuf_blz` in it on 2026-12-24. Neither file is in this repository.

`signatures.csv`: 3,002 functions of our program with the full signature Warcraft's symbols give them. `found_by` is `code` when the function's code is the same, or
`callers` when functions with the same code call it at the same place (its own code may differ a little).

How they were compared: Warcraft's Debug build has `/RTC1`, ours hasn't, so equal sources differ in every frame. Both programs' functions were compared with the 0xCC fill, the
`_RTC_CheckStackVars` call and all frame offsets taken out; codes that occur once in each program are the starting pairs, and calls spread from there. One vote in the
whole graph disagrees, and 991 of 999 names we knew already come out the same (the other 8 are spellings).

- **Don't trust a template's arguments blindly.** `vector<A>` and `vector<B>` have the same code when A and B have the same size. Names with Warcraft's own types are left out.
- The simple, unambiguous names among Blizzard's own (165) are also in `names.csv`, evidence `w3r-debug-code` and `w3r-debug-callers`.
- Blizzard's protobuf really has its own start-up code: `StartupProtobufLibrary`, `OnStartup`, `ProtobufStartupStruct`, `IsStartupProtobufLibraryStarted`,
  `IsStartupProtobufLibraryComplete`, and each generated file defines a `ProtobufStartupStruct StaticDescriptorInitializer_Struct_<file>`.
