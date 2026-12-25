// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D877E0;
struct Object_142D877E0
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};

void sub_0000000142D92E40(void*, int);   // 0x0000000142D92E40

// 0x0000000142D877E0
void sub_0000000142D877E0(Object_142D877E0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142D877E0*)(&pArg1->n110))
    {
        sub_0000000142D92E40(pArg1, 0);
    }
}
