// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411C6D70;
struct Object_1411C6D70_1;
struct Object_1411C6D70
{
    char _unk0x00[0x8];
    Object_1411C6D70_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1411C6D70_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_00000001411D62B0(void*);   // 0x00000001411D62B0
void sub_0000000141220070(void*, void*, void*);   // 0x0000000141220070
void* sub_0000000141245310(void*);   // 0x0000000141245310

// 0x00000001411C6D70
void sub_00000001411C6D70(Object_1411C6D70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141245310(pArg2);
    void* pLocal2 = sub_00000001411D62B0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000141220070(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_1411C6D70_1*)(&pArg1->p08->n02);
}
