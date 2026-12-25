// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144869030;
struct Object_144869030_1;
struct Object_144869030
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_144869030_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_0000000144868E90(void*, void*);   // 0x0000000144868E90
void sub_0000000144CB8AF0(void*, void*);   // 0x0000000144CB8AF0

// 0x0000000144869030
void* sub_0000000144869030(Object_144869030* pArg1, Object_144869030_1* pArg2)
{
    sub_0000000144868E90(pArg1, pArg2);
    void* pLocal1 = &pArg1->n30;
    sub_0000000144CB8AF0(pLocal1, &pArg2->n30);
    return pArg1;
}
