// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DC820;
struct Object_1439DC820_1;
struct Object_1439DC820_2;
struct Object_1439E7CD0;
struct Object_1439DC820_2
{
    char _unk0x00[0x20];
};
struct Object_1439DC820_1
{
    char _unk0x00[0x20];
};
struct Object_1439DC820
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
    char _unk0x32[0x6E];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
void sub_00000001439E07E0(void*);   // 0x00000001439E07E0
void* sub_00000001439E6840(void*);   // 0x00000001439E6840
void sub_00000001439E6880(void*);   // 0x00000001439E6880
void* sub_00000001439E6D40(void*);   // 0x00000001439E6D40
bool sub_00000001439E7CD0(Object_1439E7CD0*);   // 0x00000001439E7CD0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20

// 0x00000001439DC820
void sub_00000001439DC820(Object_1439DC820* pArg1)
{
    unsigned char nLocal1 = 1;
    while (!sub_00000001439E7CD0((Object_1439E7CD0*)(&pArg1->nD0)))
    {
        void* pLocal2;
        if ((pLocal2 = &pArg1->n31, sub_000000014033EA80(pLocal2, 0)))
        {
            nLocal1 = 0;
            break;
        }
    }
    void* pLocal3 = &pArg1->nA0;
    Object_1439DC820_1* pLocal4 = (Object_1439DC820_1*)sub_00000001439E6840(pLocal3);
    for (Object_1439DC820_1* pLocal5 = (Object_1439DC820_1*)sub_00000001439E6D40(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1439DC820_1* pLocal6 = pLocal4;
        sub_00000001439E07E0(pLocal6);
    }
    sub_00000001439E6880(&pArg1->nA0);
    if (nLocal1)
        sub_00000001439E7D20(&pArg1->nD0);
    void* pLocal7 = &pArg1->nB8;
    Object_1439DC820_2* pLocal8 = (Object_1439DC820_2*)sub_00000001439E6840(pLocal7);
    for (Object_1439DC820_2* pLocal9 = (Object_1439DC820_2*)sub_00000001439E6D40(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_1439DC820_2* pLocal10 = pLocal8;
        sub_00000001439E07E0(pLocal10);
    }
    sub_00000001439E6880(&pArg1->nB8);
}
