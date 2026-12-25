// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void PLAYER_RemoveAllPlayers(void*);   // 0x0000000140BE1720
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C085E0(void*);   // 0x0000000140C085E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C9A0D0(void*);   // 0x0000000140C9A0D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D8F560(void*);   // 0x0000000140D8F560
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140DDB860(void*);   // 0x0000000140DDB860
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E037E0(void*);   // 0x0000000140E037E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C90780
void sub_0000000140C90780(void* pArg1)
{
    sub_0000000140E037E0(pArg1);
    sub_0000000140D8F560(pArg1);
    PLAYER_RemoveAllPlayers(pArg1);
    sub_0000000140C085E0(pArg1);
    sub_0000000140DDB860(pArg1);
    sub_0000000140C9A0D0(pArg1);
}
