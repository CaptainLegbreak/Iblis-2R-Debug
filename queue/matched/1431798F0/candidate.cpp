// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AA2470[];   // 0x0000000149AA2470
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_0000000143175340(void*, void*, void*);   // 0x0000000143175340

// 0x00000001431798F0
void sub_00000001431798F0(void**** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000141119B50(***pArg1));
    sub_0000000143175340(g_0000000149AA2470, (void*)"Popcorn Mesh Effect had no model asset specified! Check your mesh file references in the Popcorn Editor or seek help from an engineer.", &pLocal1);
}
