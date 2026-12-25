// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410CD1A0(void*, void*);   // 0x00000001410CD1A0
void* sub_00000001410CFA10(void*);   // 0x00000001410CFA10
bool sub_0000000141116200(int*, void*);   // 0x0000000141116200

// 0x00000001410DA040
unsigned char sub_00000001410DA040(void* pArg1, void* pArg2, int nArg3)
{
    sub_00000001410CD1A0(pArg1, pArg2);
    void** pLocal1 = (void**)sub_00000001410CFA10(pArg1);
    for (void** pLocal2 = (void**)sub_00000001410CFA10(pArg2); pLocal1 != pLocal2; ++pLocal1)
    {
        if (!sub_0000000141116200(&nArg3, *pLocal1))
            return 0;
    }
    return 1;
}
