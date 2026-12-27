# Names from Warcraft III: Reforged's Debug build

Blizzard's Warcraft III Debug program (with its symbol file) links the same in-house libraries: `blz` 3.12.4 (ours 3.11.4), `protobuf_blz` 2.6.1.9
(ours 2.6.0.31), `bc`, `tact`, `casc`, `prism`, PopcornFX and FMOD. Killshot pointed at `protobuf_blz` in it on 2026-12-24. Neither file is in this repository.

`signatures.csv`: 3,002 functions of our program with the full signature Warcraft's symbols give them. `found_by` is `code` when the function's code is the same, or
`callers` when functions with the same code call it at the same place (its own code may differ a little).

`types/*.h`: 1,857 class, struct, union and enum declarations of the shared libraries with members, offsets, sizes, method signatures and virtual slots:
`blz`, `stdext`, `bc`, `prism`, `protobuf`, `tact`, `casc`, `telemetry`. Versions differ a little, so check an offset against our code before relying on it. Already
confirmed here: `blz::string` (0x28 bytes, `m_elements`, `m_size`, `m_capacity : 63`, `m_capacity_is_embedded : 1`, `m_storage[16]`: our `String_1400357E0`),
`blz::vector` (0x18 bytes) and `MessageLite`'s twelve virtual slots.

How the functions were compared: Warcraft's Debug build has `/RTC1`, ours hasn't, so equal sources differ in every frame. Both programs' functions were compared with the 0xCC fill, the
`_RTC_CheckStackVars` call and all frame offsets taken out; codes that occur once in each program are the starting pairs, and calls spread from there. One vote in the
whole graph disagrees, and 991 of 999 names we knew already come out the same (the other 8 are spellings).

- **Don't trust a template's arguments blindly.** `vector<A>` and `vector<B>` have the same code when A and B have the same size. Names with Warcraft's own types are left out.
- The simple, unambiguous names among Blizzard's own (165) are also in `names.csv`, evidence `w3r-debug-code` and `w3r-debug-callers`.
- Blizzard's protobuf really has its own start-up code: `StartupProtobufLibrary`, `OnStartup`, `ProtobufStartupStruct`, `IsStartupProtobufLibraryStarted`,
  `IsStartupProtobufLibraryComplete`, and each generated file defines a `ProtobufStartupStruct StaticDescriptorInitializer_Struct_<file>`.

## Second pass, 2026-12-26

The symbols also hold parameter and local names, which the first pass left. 2,514 of our functions were paired with Warcraft's by equal code, shared unique texts, what paired functions call at the same place, and the order inside an
object file. Of 690 known pairs hidden from it in three rounds, 436 were found again, all right; the rest were not found.

- 619 function names are in `names.csv`, evidence `w3r-debug-code`, `-callers`, `-strings` and `-order`, and in every source that declares them (`contrib/rename.py`). About 1,700 sources have Warcraft's names for their variables.
- Storm, `prism` and `bc` are close to ours. `tact`, `casc` and the telemetry SDK are other major versions there: few pairs, don't expect more.
- **Equal code is not equal class.** Generated messages of Warcraft's own (`Blizzard::Telemetry::W3::...`) have the code of ours: such names were left out. Do the same with anything that names Warcraft.
- **Structs.** 538 placeholder types of ours are real ones of Storm (`ARCHIVEREC`, `OsWindowData`), `prism`, `bc` and Windows, in 547 sources. A type was taken only when Warcraft's symbols give it to a variable, a parameter
  or a pointer member of a paired function **and** every member our code proves stands in it at the same offset with the same size. `build/type_unify.json` lists them. 76 more kept their placeholder name (a namespace of functions has the
  real one, or two real types share it) and got the member names only.
