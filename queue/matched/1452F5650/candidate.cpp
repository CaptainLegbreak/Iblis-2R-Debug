// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F5650;
struct Object_1452F5650_1;
struct Object_1452F5650_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    short n04;                              // 0x04
    char _unk0x06[0x2];
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    short n1C;                              // 0x1C
};
struct Object_1452F5650
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};

void sub_00000001452F5880(void*, void*);   // 0x00000001452F5880
void* sub_00000001452F5D10(void*);   // 0x00000001452F5D10
extern "C" __declspec(dllimport) int SystemTimeToFileTime(void*, void*);

// 0x00000001452F5650
unsigned char sub_00000001452F5650(Object_1452F5650_1* pArg1, void* pArg2)
{
    Object_1452F5650 tLocal1;
    tLocal1.n00 = pArg1->n00;
    tLocal1.n02 = pArg1->n04;
    tLocal1.n06 = pArg1->n08;
    tLocal1.n04 = pArg1->n1C;
    tLocal1.n08 = pArg1->n0C;
    tLocal1.n0A = pArg1->n10;
    tLocal1.n0C = pArg1->n14;
    tLocal1.n0E = (short)(pArg1->n18 / 1000);
    void* pLocal2;
    if (!SystemTimeToFileTime(&tLocal1, &pLocal2))
        return 0;
    sub_00000001452F5880(pArg2, sub_00000001452F5D10(&pLocal2));
    return 1;
}
