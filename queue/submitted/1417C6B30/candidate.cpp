// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C6B30;
struct Object_1417C6B30
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

float sub_00000001417C38A0(void*, float, void*);   // 0x00000001417C38A0

// 0x00000001417C6B30
float sub_00000001417C6B30(Object_1417C6B30* pArg1, void* pArg2, float fArg3, unsigned char nArg4)
{
    float fLocal1 = fArg3;
    for (; pArg1 != pArg2; pArg1 = (Object_1417C6B30*)(&pArg1->nD0))
    {
        fLocal1 = sub_00000001417C38A0(&nArg4, fLocal1, pArg1);
    }
    return fLocal1;
}
