# Killshot's definitions of the realm's messages

`rpc_external/` is what Killshot contributed on 2026-12-24, as it came: 25 files of messages, and the **services with their method ids and
descriptor hashes**, which nothing in the message code shows. They follow a slightly newer build.

`field_names.csv` has the names of its fields and enum values by message and number, corrected to this build. Its 25 files are the 25 that the
program's asserts name, and after the corrections all 436 numbers in it that `Source/Proto/rpc_external` also has agree in type and label, though
that was written back from the program without it. So a `field7` there can take its name from here.

What was corrected: `CharacterSummary` 3 is `bytes`; `SpamFilterMessageRequest` 1 a string; `TerrorZonesMessageRequest` 1, 2, 3, 5 `int32`, not packed;
`GameListRequest` 10 not packed; `CookieUpdateRequest` 1 one message. Not in this build: `GameCreateRequest` 1, 5, 8, `GameJoinResponse` 13, 14,
`AuthSessionResponse` 14, 15. Enum names the asserts prove: `ReportType`, `ReportSource`, `UDPType`, `Method`.
