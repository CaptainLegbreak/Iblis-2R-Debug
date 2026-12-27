// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_1409F3E10;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};

void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D9DB50(void*, void*, int);   // 0x0000000140D9DB50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C05330
void sub_0000000140C05330(UNIT* pArg1, D2GameStrc* pArg2, int nArg3, void* pArg4)
{
    sub_00000001409F3DB0(pArg1, nArg3);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4720(pArg1, 1);
    ItemSetFlags(pArg1, 16, 1);
    sub_0000000140910DA0(pArg1, 0, nullptr, nullptr);
    int nLocal1 = UnitGetClassEx((Object_1409F3E10*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 144);
    unsigned char nLocal2 = pArg2->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3->n13A)
        sub_0000000140D9DB50(pArg2, pArg1, pLocal3->n13A - 1);
    sub_0000000140C94D70(pArg2, pArg1);
}
