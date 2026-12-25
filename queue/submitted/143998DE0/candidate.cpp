// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143998DE0;
struct Object_14399C7B0;
struct Object_143998DE0
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0xD0];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x2F];
    void* p1B8;                             // 0x1B8
    int n1C0;                               // 0x1C0
    int n1C4;                               // 0x1C4
};

void* sub_00000001439589B0(void*, int, int, int, int);   // 0x00000001439589B0
void* sub_000000014399C7B0(Object_14399C7B0*, int);   // 0x000000014399C7B0

// 0x0000000143998DE0
void sub_0000000143998DE0(int nArg1, Object_143998DE0* pArg2)
{
    int nLocal1 = nArg1 - pArg2->nB4;
    void* pLocal2 = pArg2->p1B8;
    int nLocal3 = pArg2->n1C0;
    int nLocal4 = pArg2->n1C4;
    for (int nLocal5 = pArg2->nAC; nLocal5 <= pArg2->nB0; ++nLocal5)
    {
        int nLocal6 = ((int*)sub_000000014399C7B0((Object_14399C7B0*)(&pArg2->n188), nLocal1))[nLocal5 - pArg2->nAC];
        *(int*)sub_00000001439589B0(pLocal2, nLocal3, nLocal4, nLocal5, nArg1) = nLocal6;
    }
}
