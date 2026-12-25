// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B03E0;
struct Object_1457B03E0_1;
struct Object_1457B03E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1457B03E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001457B0510(void*, void*, void*);   // 0x00000001457B0510
void* sub_00000001457B0D30(void*);   // 0x00000001457B0D30
void* sub_00000001457B0D40(void*);   // 0x00000001457B0D40
void sub_00000001457B1CC0(void*, void*);   // 0x00000001457B1CC0

// 0x00000001457B03E0
void* sub_00000001457B03E0(Object_1457B03E0_1* pArg1, Object_1457B03E0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001457B1CC0(pLocal1, sub_00000001457B0D30(&pArg2->n00));
    void* pLocal2 = &pArg1->n10;
    sub_00000001457B0510(pLocal2, sub_00000001457B0D40(&pArg2->n10), 0);
    return pArg1;
}
