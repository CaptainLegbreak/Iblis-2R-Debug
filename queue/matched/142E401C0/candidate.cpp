// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E401C0;
struct Object_142E401C0_1;
struct Object_142E401C0
{
    char _unk0x00[0x611];
    unsigned char n611;                 // 0x611
};
struct Object_142E401C0_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};

void sub_0000000142E3F2C0(void*, void*, void*);   // 0x0000000142E3F2C0

// 0x0000000142E401C0
void sub_0000000142E401C0(Object_142E401C0* pArg1, Object_142E401C0_1* pArg2, void* pArg3)
{
    pArg1->n611 = (unsigned char)(pArg1->n611 | !pArg2->n50);
    sub_0000000142E3F2C0(pArg1, pArg2, pArg3);
}
