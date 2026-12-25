// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140388AC0(float, void*);   // 0x0000000140388AC0
void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
float sub_0000000140508DE0(void*, void*);   // 0x0000000140508DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014073BC30
void* sub_000000014073BC30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140388C40(&pArg1, &pArg3);
    float fLocal2 = sub_0000000140508DE0(&pLocal1, &pArg2);
    void* pLocal3 = sub_0000000140388AC0(fLocal2 / sub_0000000140508DE0(&pArg2, &pArg2), &pArg2);
    void* pLocal4 = sub_000000014040E800(&pArg3, &pLocal3);
    return pLocal4;
}
