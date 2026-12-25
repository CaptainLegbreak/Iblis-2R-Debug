// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DBC870;
struct Object_143DBC870
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x33F];
    unsigned char n350;                 // 0x350
};

void* sub_00000001416FA020(void*);   // 0x00000001416FA020
void sub_0000000143DC1AC0(void*);   // 0x0000000143DC1AC0
void sub_0000000143DC1AF0(void*);   // 0x0000000143DC1AF0

// 0x0000000143DBC870
void* sub_0000000143DBC870(Object_143DBC870* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_00000001416FA020(&pArg1->n08);
    sub_0000000143DC1AF0(&pArg1->n10);
    sub_0000000143DC1AC0(&pArg1->n350);
    return pArg1;
}
