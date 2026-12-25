// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140CB5000;
struct Object_140CB5000_1;
struct Object_140CBBC30;
struct UNIT;
struct Object_140CB5000_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140CB5000
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBC30
{
    void* _unk0x00[5];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CB49B0(void*, void*, void*);   // 0x0000000140CB49B0
unsigned short sub_0000000140CB4B80(void*, void*, void*);   // 0x0000000140CB4B80
bool sub_0000000140CB4D40(void*, UNIT*, short);   // 0x0000000140CB4D40
void* sub_0000000140CBB6E0(void*);   // 0x0000000140CBB6E0
void sub_0000000140CBB960(void*);   // 0x0000000140CBB960
void* sub_0000000140CBBC30(Object_140CBBC30*, void**);   // 0x0000000140CBBC30
void sub_0000000140CBFA80(void*, void*);   // 0x0000000140CBFA80
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20

// 0x0000000140CB5000
void sub_0000000140CB5000(void* pArg1, UNIT* pArg2, Object_140CB5000* pArg3)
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
        void* pLocal5 = sub_0000000140CB49B0(pArg3, pLocal1, &tLocal3);
        if (pLocal5)
        {
            void* pLocal6 = &((Object_140CB5000_1*)sub_0000000140CBBC30(&tLocal3, &pLocal5))->n04;
            void* pLocal7 = pLocal5;
            unsigned short nLocal8 = sub_0000000140CB4B80(pArg2, pLocal7, pLocal6);
            if ((short)nLocal8 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal8))
            {
                int* pLocal9 = (int*)sub_0000000140CBBC30(&tLocal3, &pLocal5);
                ++*pLocal9;
            }
        }
    }
    sub_0000000140CBB960(&tLocal3);
}
