// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
float sub_00000001429A03A0(void*);   // 0x00000001429A03A0
float sub_00000001429A0480(float, float);   // 0x00000001429A0480
void* sub_00000001429A0820(void*, void*, void*, void*);   // 0x00000001429A0820
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A0B10
void* sub_00000001429A0B10(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_00000001429A0820(&pLocal1, pArg2, pArg3, pArg5);
    void* pLocal2;
    sub_00000001429A0820(&pLocal2, pArg3, pArg4, pArg5);
    void* pLocal3;
    sub_00000001429A0820(&pLocal3, pArg4, pArg2, pArg5);
    void* pLocal4;
    float fLocal5 = sub_00000001429A03A0(sub_000000014299FA20(&pLocal4, pArg5, &pLocal1));
    void* pLocal6;
    float fLocal7 = sub_00000001429A03A0(sub_000000014299FA20(&pLocal6, pArg5, &pLocal2));
    void* pLocal8;
    float fLocal9 = sub_00000001429A03A0(sub_000000014299FA20(&pLocal8, pArg5, &pLocal3));
    float fLocal10 = sub_00000001429A0480(fLocal5, sub_00000001429A0480(fLocal7, fLocal9));
    if (fLocal10 == fLocal5)
    {
        *pArg1 = pLocal1;
        return pArg1;
    }
    if (fLocal10 == fLocal7)
    {
        *pArg1 = pLocal2;
        return pArg1;
    }
    *pArg1 = pLocal3;
    return pArg1;
}
