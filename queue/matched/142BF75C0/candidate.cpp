// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BF75C0;
struct Object_142BF75C0_1;
struct Object_142BF75C0
{
    void* _unk0x00[4];
};
struct Object_142BF75C0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};

void sub_0000000142BEC220(void*, void*);   // 0x0000000142BEC220
void* sub_0000000142BF3C00(void*);   // 0x0000000142BF3C00
void* sub_0000000142C7FFF0(void*, void*, void*);   // 0x0000000142C7FFF0
void sub_0000000142C9B0F0(void*);   // 0x0000000142C9B0F0
void* sub_0000000142CD09D0(void*);   // 0x0000000142CD09D0

// 0x0000000142BF75C0
void* sub_0000000142BF75C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF75C0_1* pLocal1 = (Object_142BF75C0_1*)sub_0000000142BF3C00(&pArg1);
    void* pLocal2 = sub_0000000142BF3C00(&pArg2);
    Object_142BF75C0 tLocal3;
    sub_0000000142C7FFF0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; pLocal1 = (Object_142BF75C0_1*)(&pLocal1->n148))
    {
        sub_0000000142BEC220(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD09D0(&tLocal3);
    sub_0000000142C9B0F0(&tLocal3);
    return pArg3;
}
