// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094A3B0;
struct Object_140942B60;
struct Object_140942B60_1;
struct Object_140942B60_2;
struct Object_140942B60
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_140942B60_1
{
    long long _unk0x00[18];
};
struct Object_140942B60_2
{
    void* p00;                          // 0x00
};

void sub_00000001409493B0(void*, void*);   // 0x00000001409493B0
void* sub_0000000140949EA0(void*);   // 0x0000000140949EA0
void sub_000000014094A0B0(void*);   // 0x000000014094A0B0
void* sub_000000014094A3B0(void*, Object_14094A3B0*, Object_14094A3B0*);   // 0x000000014094A3B0

// 0x0000000140942B60
void* sub_0000000140942B60(Object_140942B60_2* pArg1, Object_140942B60* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0B0(&pArg4), pArg2 = (Object_140942B60*)(&pArg2->n84))
    {
        Object_140942B60_1 tLocal2;
        void* pLocal1 = sub_000000014094A3B0(&pArg5, (Object_14094A3B0*)(&tLocal2), (Object_14094A3B0*)pArg2);
        sub_00000001409493B0(sub_0000000140949EA0(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
