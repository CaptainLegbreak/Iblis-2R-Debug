// The code of 0x0000000140503870 with other addresses and constants; the names are placeholders.
struct Object_140532380;
struct Object_14052DFB0;
struct Object_14052DFB0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

void sub_0000000140532380(void*, Object_140532380*);   // 0x0000000140532380

// 0x000000014052DFB0
void* sub_000000014052DFB0(void* pArg1, Object_14052DFB0* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_14052DFB0*)(&pArg2->n14))
    {
        sub_0000000140532380(&nArg4, (Object_140532380*)pArg2);
    }
    return pArg1;
}
