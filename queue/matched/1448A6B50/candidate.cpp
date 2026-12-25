// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448A6B50;
struct Object_1448A6B50_1;
struct Object_1448A6B50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1448A6B50_1
{
    void* p00;                          // 0x00
};

void sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0

// 0x00000001448A6B50
void* sub_00000001448A6B50(Object_1448A6B50* pArg1, Object_1448A6B50_1* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, pArg3);
    pArg1->p08 = pArg2->p00;
    return pArg1;
}
