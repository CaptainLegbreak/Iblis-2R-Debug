// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EC7C0;
struct Object_1439EC7C0
{
    char _unk0x00[0x4000];
    unsigned int n4000;                     // 0x4000
    char _unk0x4004[0x4];
    void* p4008;                            // 0x4008
    char _unk0x4010[0x8];
    unsigned int n4018;                     // 0x4018
};

int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00
void sub_00000001439EE630(void*, int);   // 0x00000001439EE630

// 0x00000001439EC7C0
int sub_00000001439EC7C0(Object_1439EC7C0* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    Object_1439EC7C0* pLocal1 = pArg1;
    sub_00000001439EE630(pLocal1, nArg4);
    int nLocal2;
    if (pLocal1->n4018 < 0x10000 && pLocal1->n4018 < pLocal1->n4000)
        nLocal2 = sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 2, 2, 1, 1);
    else
        nLocal2 = sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 2, 2, 0, 1);
    pLocal1->p4008 = pArg2;
    pLocal1->n4018 = nArg4;
    return nLocal2;
}
