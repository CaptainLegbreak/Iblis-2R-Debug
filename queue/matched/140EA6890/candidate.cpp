// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140EA6890;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140EA6890
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA6890
void sub_0000000140EA6890(void* pArg1, Object_140EA6890* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 599);
    unsigned char nLocal2 = pArg2->p00->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (pLocal3->n80 == 0x20706976 && sub_00000001409A5180(pLocal4, 10, 4))
        sub_00000001409A52B0(pLocal4, 10, 4);
    if (pLocal3->n80 == 0x20786F62 && sub_00000001409A5180(pLocal4, 10, 6))
        sub_00000001409A52B0(pLocal4, 10, 6);
    if (pLocal3->n80 == 0x2066736D && sub_00000001409A5180(pLocal4, 10, 5))
        sub_00000001409A52B0(pLocal4, 10, 5);
}
