// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143496310;
struct Object_143496310
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x0000000143496310
void sub_0000000143496310(void* pArg1)
{
    Object_143496310* pLocal1 = (Object_143496310*)pArg1;
    if (pLocal1->p10)
    {
        sub_0000000145343840(pLocal1->p10);
    }
    sub_000000014533DB30(pLocal1);
}
