// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403367F0();   // 0x00000001403367F0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F7E0(void*, unsigned char);   // 0x000000014051F7E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140462C30
void sub_0000000140462C30(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014051D4C0();
    sub_000000014051F7E0(pLocal1, nArg2 != 0 && !sub_00000001403367F0() ? true : false);
}
