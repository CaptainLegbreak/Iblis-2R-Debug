// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140CB4E70;
struct D2SpawnClassStrc;
struct Object_140CB4E70_2;
struct Object_140CBBC30;
struct UNIT;
struct Object_140CB4E70_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct D2SpawnClassStrc
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140CB4E70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBC30
{
    void* _unk0x00[5];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CB49B0(void*, void*, void*);   // 0x0000000140CB49B0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short MONSTERUNIQUE_GetSpawnClass(void*, void*, void*);   // 0x0000000140CB4B80
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140CB4D40(void*, UNIT*, short);   // 0x0000000140CB4D40
void* sub_0000000140CBB6E0(void*);   // 0x0000000140CBB6E0
void sub_0000000140CBB960(void*);   // 0x0000000140CBB960
void* sub_0000000140CBBC30(Object_140CBBC30*, void**);   // 0x0000000140CBBC30
void sub_0000000140CBFA80(void*, void*);   // 0x0000000140CBFA80
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20

// 0x0000000140CB4E70
void sub_0000000140CB4E70(void* pArg1, UNIT* pArg2, Object_140CB4E70* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140CBBC30 tLocal2;
    sub_0000000140CBB6E0(&tLocal2);
    sub_0000000140CBFA80(&tLocal2, sub_0000000140CBFC20(&pArg3->n10));
    D2SpawnClassStrc* pLocal3 = (D2SpawnClassStrc*)sub_0000000140CB49B0(pArg3, pLocal1, &tLocal2);
    if (pLocal3)
    {
        int nLocal4 = sub_0000000140491100(pLocal1, pLocal3->n14 - pLocal3->n10 + 1) + pLocal3->n10;
        if (nLocal4 <= 0)
        {
            sub_0000000140CBB960(&tLocal2);
            return;
        }
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            void* pLocal6 = &((Object_140CB4E70_2*)sub_0000000140CBBC30(&tLocal2, (void**)(&pLocal3)))->n04;
            D2SpawnClassStrc* pLocal7 = pLocal3;
            unsigned short nLocal8 = MONSTERUNIQUE_GetSpawnClass(pArg2, pLocal7, pLocal6);
            if ((short)nLocal8 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal8))
            {
                int* pLocal9 = (int*)sub_0000000140CBBC30(&tLocal2, (void**)(&pLocal3));
                ++*pLocal9;
            }
        }
    }
    sub_0000000140CBB960(&tLocal2);
}
