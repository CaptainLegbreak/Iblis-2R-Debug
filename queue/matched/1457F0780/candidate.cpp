// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F0780;
struct Object_1457F0780
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0

// 0x00000001457F0780
void* sub_00000001457F0780(Object_1457F0780* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    MoveFrom(pLocal1, pArg3);
    pArg1->p38 = 0;
    return pArg1;
}
