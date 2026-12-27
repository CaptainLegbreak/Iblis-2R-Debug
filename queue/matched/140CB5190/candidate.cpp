// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140CB5190;
struct D2SpawnClassStrc;
struct Object_140CB5190_2;
struct Object_140CBBC30;
struct UNIT;
struct Object_140CB5190_2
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
struct Object_140CB5190
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBC30
{
    void* _unk0x00[4];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CB49B0(void*, void*, void*);   // 0x0000000140CB49B0
// iblis: differs this caller does not show the class behind the pointer
unsigned short MONSTERUNIQUE_GetSpawnClass(void*, void*, void*);   // 0x0000000140CB4B80
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140CB4D40(void*, UNIT*, short);   // 0x0000000140CB4D40
void* sub_0000000140CBB6E0(void*);   // 0x0000000140CBB6E0
void sub_0000000140CBB960(void*);   // 0x0000000140CBB960
void* sub_0000000140CBBC30(Object_140CBBC30*, void**);   // 0x0000000140CBBC30
void sub_0000000140CBFA80(void*, void*);   // 0x0000000140CBFA80
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20

// 0x0000000140CB5190
void sub_0000000140CB5190(void* pArg1, UNIT* pArg2, Object_140CB5190* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2 = sub_0000000140491100(pLocal1, pArg3->n08 - pArg3->n04 + 1) + pArg3->n04;
    if (nLocal2 <= 0)
        return;
    Object_140CBBC30 tLocal3;
    sub_0000000140CBB6E0(&tLocal3);
    sub_0000000140CBFA80(&tLocal3, sub_0000000140CBFC20(&pArg3->n10));
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        D2SpawnClassStrc* pLocal5 = (D2SpawnClassStrc*)sub_0000000140CB49B0(pArg3, pLocal1, &tLocal3);
        if (pLocal5)
        {
            int nLocal6 = sub_0000000140491100(pLocal1, pLocal5->n14 - pLocal5->n10 + 1) + pLocal5->n10;
            if (nLocal6 <= 0)
                continue;
            if (nLocal4 + nLocal6 > nLocal2)
                nLocal6 -= nLocal4 + nLocal6 - nLocal2;
            for (int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                void* pLocal8 = &((Object_140CB5190_2*)sub_0000000140CBBC30(&tLocal3, (void**)(&pLocal5)))->n04;
                D2SpawnClassStrc* pLocal9 = pLocal5;
                unsigned short nLocal10 = MONSTERUNIQUE_GetSpawnClass(pArg2, pLocal9, pLocal8);
                if ((short)nLocal10 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal10))
                {
                    int* pLocal11 = (int*)sub_0000000140CBBC30(&tLocal3, (void**)(&pLocal5));
                    ++*pLocal11;
                }
            }
            nLocal4 = nLocal4 + nLocal6 - 1;
        }
    }
    sub_0000000140CBB960(&tLocal3);
}
