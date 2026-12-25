// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFCFF0;
struct Object_142FFCFF0_1;
struct Object_142FFCFF0
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
};
struct Object_142FFCFF0_1
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
};

void sub_0000000142FFE140(void*, void*);   // 0x0000000142FFE140

// 0x0000000142FFCFF0
void* sub_0000000142FFCFF0(Object_142FFCFF0_1* pArg1, void* pArg2, Object_142FFCFF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142FFCFF0*)(&pArg3->n140), pArg1 = (Object_142FFCFF0_1*)(&pArg1->n140))
    {
        sub_0000000142FFE140(pArg3, pArg1);
    }
    return pArg3;
}
