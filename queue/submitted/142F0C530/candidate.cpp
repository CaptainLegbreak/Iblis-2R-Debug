// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0C530;
struct Object_142F0C530_1;
struct Object_142F0C530
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_142F0C530_1
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};

void* sub_0000000142F0C460(void*);   // 0x0000000142F0C460
void* sub_0000000142F0EF30(void*, void*);   // 0x0000000142F0EF30

// 0x0000000142F0C530
void* sub_0000000142F0C530(Object_142F0C530_1* pArg1, void* pArg2, Object_142F0C530* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142F0C530*)(&pArg3->n120), pArg1 = (Object_142F0C530_1*)(&pArg1->n120))
    {
        sub_0000000142F0EF30(pArg3, sub_0000000142F0C460(pArg1));
    }
    return pArg3;
}
