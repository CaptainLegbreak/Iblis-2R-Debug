// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431594D0;
struct Object_1431594D0_1;
struct Object_1431594D0_2;
struct sub_000000014033A950_Object;
struct Object_1431594D0_2
{
    void* _unk0x00[3];
};
struct Object_1431594D0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
};
struct Object_1431594D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xC007];
    unsigned char nC010;                    // 0xC010
    char _unk0xC011[0x107F];
    unsigned char nD090;                    // 0xD090
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40
void* sub_0000000143158110(void*, unsigned char);   // 0x0000000143158110
void* sub_00000001431581B0(void*, void*, void*);   // 0x00000001431581B0

// 0x00000001431594D0
void* sub_00000001431594D0(Object_1431594D0* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->nD090;
    Object_1431594D0_1* pLocal3 = (Object_1431594D0_1*)sub_0000000142FE4CD0(pLocal2);
    for (Object_1431594D0_1* pLocal4 = (Object_1431594D0_1*)sub_0000000142FE4E40(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1431594D0_1* pLocal5 = pLocal3;
        if (pLocal5->n04 == nArg2)
        {
            pLocal5->n0D = nArg3;
            break;
        }
    }
    unsigned char nLocal6;
    if (!nArg3)
        nLocal6 = 1;
    else
        nLocal6 = 0;
    void* pLocal7 = &pArg1->nC010;
    Object_1431594D0_2 tLocal8;
    sub_0000000143158110(sub_00000001431581B0(pLocal7, &tLocal8, (void*)(unsigned long long)(unsigned int)nArg2), nLocal6);
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
