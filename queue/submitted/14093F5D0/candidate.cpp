// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14093F5D0;
struct Object_14093F5D0
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};

void sub_000000014094C600(void*, int);   // 0x000000014094C600

// 0x000000014093F5D0
void sub_000000014093F5D0(Object_14093F5D0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093F5D0*)(&pArg1->n270))
    {
        sub_000000014094C600(pArg1, 0);
    }
}
