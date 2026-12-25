// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141480510;
struct Object_141480510_1;
struct Object_1414942D0;
struct Object_1414942D0_1;
struct Object_141480510_1
{
    char _unk0x00[0x40];
};
struct Object_141480510
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};
struct Object_1414942D0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_141480510_1 t10;                 // 0x10
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    long long nA8;                          // 0xA8
    int nB0;                                // 0xB0
    char _unk0xB4[0xC];
};

void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
int sub_000000014147F2E0(int);   // 0x000000014147F2E0
void* sub_0000000141492FF0(void*);   // 0x0000000141492FF0
void* sub_0000000141493600(void*);   // 0x0000000141493600
void* sub_00000001414942D0(Object_1414942D0_1*, Object_1414942D0*);   // 0x00000001414942D0
void* sub_00000001419EA940();   // 0x00000001419EA940

// 0x0000000141480510
bool sub_0000000141480510(int nArg1, int nArg2, Object_141480510* pArg3, int nArg4, Object_141480510_1* pArg5, void* pArg6)
{
    bool bLocal1 = false;
    long long nLocal2 = (long long)sub_00000001419EA940();
    Object_1414942D0* pLocal3 = (Object_1414942D0*)sub_0000000141493600(&pArg3->n390);
    int nLocal4 = -1;
    int nLocal5 = sub_000000014147F2E0(nArg4);
    for (Object_1414942D0* pLocal6 = (Object_1414942D0*)sub_0000000141492FF0(&pArg3->n390); (void*)pLocal6 != (void*)sub_0000000141493600(&pArg3->n390); ++pLocal6)
    {
        int nLocal7 = (int)(nLocal2 - pLocal6->nA8);
        if (nLocal7 < 1000 && pLocal6->n00 == nArg1 && nLocal7 > nLocal4 && pLocal6->nB0 == nLocal5)
        {
            nLocal4 = nLocal7;
            pLocal3 = pLocal6;
        }
    }
    if ((void*)pLocal3 != (void*)sub_0000000141493600(&pArg3->n390))
    {
        bLocal1 = true;
        *pArg5 = pLocal3->t10;
        sub_0000000140BC8B20(pArg6, &pLocal3->n50);
        Object_1414942D0_1* pLocal8 = (Object_1414942D0_1*)(&pArg3->n390);
        sub_00000001414942D0(pLocal8, pLocal3);
    }
    return bLocal1;
}
