// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FC2E0;
struct Object_1431FC2E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x144];
    int n158;                               // 0x158
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0

// 0x00000001431FC2E0
int sub_00000001431FC2E0(void* pArg1, Object_1431FC2E0** pArg2)
{
    Object_1431FC2E0* pLocal1 = nullptr;
    if (!pArg1 || !pArg2)
        return 6;
    int nLocal2;
    pLocal1 = (Object_1431FC2E0*)sub_00000001431FCDB0(pArg1, 352, &nLocal2);
    if (nLocal2 != 0)
        return nLocal2;
    pLocal1->p00 = pArg1;
    pLocal1->n08 = 2;
    pLocal1->n0C = 9;
    pLocal1->n10 = 1;
    pLocal1->n158 = 1;
    *pArg2 = pLocal1;
    return 0;
}
