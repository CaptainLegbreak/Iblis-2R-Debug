// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C6C10;
struct Object_1432C6C10_1;
struct Object_1432C6C10_2;
struct Object_1432C6C10_3;
struct Object_1432C6C10_4;
struct Object_1432C6C10_5;
struct Object_1432C6C10_6;
struct Object_1432C6C10_7;
struct Object_1432C6C10
{
    void* p00;                          // 0x00
};
struct Object_1432C6C10_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    void* p48;                          // 0x48
    char _unk0x50[0x50];
    Object_1432C6C10_2* pA0;            // 0xA0
    Object_1432C6C10_4* pA8;            // 0xA8
};
struct Object_1432C6C10_2
{
    char _unk0x00[0x4000];
    unsigned char n4000;                // 0x4000
};
struct Object_1432C6C10_3
{
    void* p00;                          // 0x00
};
struct Object_1432C6C10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};
struct Object_1432C6C10_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x28];
};
struct Object_1432C6C10_6
{
    void* p00;                          // 0x00
};
struct Object_1432C6C10_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Interface_1432C6C10
{
    virtual void vf0();
    virtual void* vf1(int, int);
};


// 0x00000001432C6C10
void* sub_00000001432C6C10(Object_1432C6C10_1* pArg1, Object_1432C6C10* pArg2, Object_1432C6C10_6* pArg3, void* pArg4)
{
    Object_1432C6C10_7* pLocal1 = (Object_1432C6C10_7*)pArg2->p00;
    if (!pLocal1)
    {
        Object_1432C6C10_3* pLocal2 = (Object_1432C6C10_3*)((Interface_1432C6C10*)pArg1->p30)->vf1(0x4000, 16);
        pArg1->pA0 = (Object_1432C6C10_2*)(&pArg1->pA0->n4000);
        pLocal1 = (Object_1432C6C10_7*)(&((void**)pLocal2)[1]);
        pArg2->p00 = pLocal1;
        pLocal2->p00 = pArg1->p48;
        pArg1->p48 = pLocal2;
        pArg1->pA8 = (Object_1432C6C10_4*)(&pArg1->pA8->n08);
        ((Object_1432C6C10_5*)pLocal1)[254].p10 = 0;
        pArg3->p00 = &((Object_1432C6C10_5*)pLocal1)[254];
        unsigned int nLocal3 = 1;
        for (; nLocal3 < 255; ++nLocal3)
        {
            ((Object_1432C6C10_5*)pLocal1)[nLocal3 - 1].p10 = &((Object_1432C6C10_5*)pLocal1)[nLocal3];
        }
    }
    pLocal1->p00 = pArg4;
    pArg2->p00 = pLocal1->p10;
    if (!pLocal1->p10)
    {
        pArg3->p00 = 0;
    }
    pArg1->pA8 = (Object_1432C6C10_4*)(&pArg1->pA8->n40);
    return pLocal1;
}
