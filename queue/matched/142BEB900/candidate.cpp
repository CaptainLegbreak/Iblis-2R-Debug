// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BEB900;
struct Object_142BEB900
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};

void* sub_0000000142BF6BF0(void*);   // 0x0000000142BF6BF0
void* sub_0000000142C23EB0(void*, void*);   // 0x0000000142C23EB0

// 0x0000000142BEB900
void sub_0000000142BEB900(Object_142BEB900* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BEB900*)(&pArg1->n250))
    {
        sub_0000000142C23EB0(pArg3, sub_0000000142BF6BF0(pArg1));
    }
}
