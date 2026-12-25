// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149A41250;   // 0x0000000149A41250
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419FA800(void*);   // 0x00000001419FA800

// 0x00000001419C8710
void sub_00000001419C8710(bool** pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile(pArg2, g_0000000149A41250, 0);
    if (pLocal1)
        **pArg1 = sub_00000001419FA800(pLocal1);
}
