// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8AA30;
struct Object_140C8AA30_1;
struct Object_140C8AA30
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140C8AA30_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C8AB90(void*);   // 0x0000000140C8AB90
void sub_0000000140C8B4F0(void*, void*);   // 0x0000000140C8B4F0

// 0x0000000140C8AA30
void* sub_0000000140C8AA30(Object_140C8AA30_1* pArg1, void* pArg2, Object_140C8AA30* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C8AA30*)(&pArg3->n58), pArg1 = (Object_140C8AA30_1*)(&pArg1->n58))
    {
        void* pLocal1 = sub_0000000140335550((void*)88, sub_0000000140C8AB90(pArg3));
        sub_0000000140C8B4F0(pLocal1, pArg1);
    }
    return pArg3;
}
