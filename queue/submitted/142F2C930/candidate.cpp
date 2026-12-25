// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F2C930;
struct Object_142F2C930_1;
struct Object_142F2C930
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F2C930_1
{
    char _unk0x00[0x9B];
};

void* sub_0000000142F39D20(void*);   // 0x0000000142F39D20
void* sub_0000000142F39DB0(void*);   // 0x0000000142F39DB0

// 0x0000000142F2C930
void* sub_0000000142F2C930(Object_142F2C930* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000142F39DB0(pArg2);
    *(Object_142F2C930_1*)(&pArg1->n08) = *(Object_142F2C930_1*)sub_0000000142F39D20(pArg3);
    return pArg1;
}
