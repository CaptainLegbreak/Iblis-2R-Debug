// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C1020;
struct Object_1415C1020_1;
struct Object_1415C1020_2;
struct Object_1415C1020_3;
struct Object_1415C1020_4;
struct Object_1415C1020
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
};
struct Object_1415C1020_1
{
    void* p00;                          // 0x00
};
struct Object_1415C1020_2
{
    void* _unk0x00[1];
};
struct Object_1415C1020_3
{
    void* p00;                          // 0x00
};
struct Object_1415C1020_4
{
    void* p00;                          // 0x00
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70

// 0x00000001415C1020
void* sub_00000001415C1020(Object_1415C1020* pArg1, Object_1415C1020_1* pArg2, Object_1415C1020_3* pArg3, void* pArg4, Object_1415C1020_4* pArg5)
{
    *(Object_1415C1020_2*)&pArg1->p00 = *(Object_1415C1020_2*)&pArg2->p00;
    *(Object_1415C1020_2*)&pArg1->p08 = *(Object_1415C1020_2*)&pArg3->p00;
    void* pLocal1 = &pArg1->n10;
    sub_00000001404AAC70(pLocal1, pArg4);
    *(Object_1415C1020_2*)&pArg1->p40 = *(Object_1415C1020_2*)&pArg5->p00;
    return pArg1;
}
