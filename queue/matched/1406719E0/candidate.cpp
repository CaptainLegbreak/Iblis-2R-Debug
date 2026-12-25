// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067CCA0_1;
struct Object_1406719E0;
struct Object_1406719E0_1;
struct Object_1406719E0
{
    char _unk0x00[0x15C];
    unsigned char n15C;                 // 0x15C
};
struct Object_1406719E0_1
{
    void* _unk0x00[6];
};

void sub_000000014067CCA0(Object_14067CCA0_1*, void*);   // 0x000000014067CCA0

// 0x00000001406719E0
void* sub_00000001406719E0(void* pArg1, Object_1406719E0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1406719E0*)(&pArg2->n15C))
    {
        sub_000000014067CCA0((Object_14067CCA0_1*)pArg4, pArg2);
    }
    *(Object_1406719E0_1*)pArg1 = *(Object_1406719E0_1*)pArg4;
    return pArg1;
}
