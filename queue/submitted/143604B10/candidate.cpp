// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360F1B0_1;
struct Object_143604B10;
struct Object_143604B10_1;
struct Object_143604B10
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143604B10_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void sub_000000014360F1B0(Object_14360F1B0_1*, void*, long long, int);   // 0x000000014360F1B0

// 0x0000000143604B10
void sub_0000000143604B10(Object_143604B10* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    if (!pArg1->p30)
    {
        sub_0000000143601FC0(pArg2);
        return;
    }
    void* pLocal1 = pArg1->p30;
    void* pLocal2 = ((Object_143604B10_1*)sub_000000014360CF40(pArg2))->p18;
    sub_000000014360F1B0((Object_14360F1B0_1*)pLocal1, pLocal2, nArg3, nArg4);
    sub_0000000143601FC0(pArg2);
}
