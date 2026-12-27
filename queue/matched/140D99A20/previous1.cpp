// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D99A20;
struct Object_140D99A20_1;
struct Object_140D99A20_2;
struct UNIT;
struct Object_140D99A20_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_140D99A20_2* p10;                // 0x10
};
struct Object_140D99A20_1
{
    char _unk0x00[0x21D8];
    Object_140D99A20* p21D8;                // 0x21D8
};
struct Object_140D99A20
{
    char _unk0x00[0x2138];
    Object_140D99A20_2* p2138;              // 0x2138
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140D9AD50(void*);   // 0x0000000140D9AD50
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D99A20
void sub_0000000140D99A20(Object_140D99A20_1* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_140D99A20* pLocal1 = pArg1->p21D8;
    Object_140D99A20_2* pLocal2 = (Object_140D99A20_2*)sub_0000000140D9AD50(sub_0000000141A00380());
    pLocal2->n08 = UnitGetGameX(pArg2);
    pLocal2->n0C = UnitGetGameY(pArg2);
    pLocal2->p00 = pArg3;
    pLocal2->p10 = pLocal1->p2138;
    pLocal1->p2138 = pLocal2;
}
