// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014A9EA040;   // 0x000000014A9EA040
void* sub_0000000141024AF0(void*);   // 0x0000000141024AF0
// iblis: differs this caller does not show the class behind the pointer
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142F03E60(void*, int, unsigned char);   // 0x0000000142F03E60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FFCEB0
void* sub_0000000140FFCEB0()
{
    int nLocal1 = !g_000000014A9EA040 ? 0 : 1;
    void* pLocal2 = sub_0000000141024AF0(sub_0000000142B78350());
    void** pLocal3 = (void**)sub_0000000142F03E60(pLocal2, nLocal1, 1);
    return *pLocal3;
}
