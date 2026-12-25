// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000145B95D03;   // 0x0000000145B95D03
void* sub_000000014119BA40(void*, unsigned char);   // 0x000000014119BA40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243D80(void*);   // 0x0000000141243D80
void sub_00000001414E80F0(void*, void*);   // 0x00000001414E80F0
void* sub_0000000141515AE0(void*);   // 0x0000000141515AE0
void sub_000000014151D220(void*, void*, void*);   // 0x000000014151D220

// 0x00000001414F5DB0
void* sub_00000001414F5DB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000141243D80(pArg4);
    void* pLocal2 = sub_0000000141515AE0(pArg3);
    void* pLocal3 = (void*)sub_00000001414E80F0;
    sub_000000014151D220(&pLocal3, pLocal2, pLocal1);
    sub_000000014119BA40(pArg2, g_0000000145B95D03);
    return pArg2;
}
