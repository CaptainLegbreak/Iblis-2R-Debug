// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE78D0;
struct Object_143FE78D0_1;
struct Object_143FE78D0
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
};
struct Object_143FE78D0_1
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
};

void sub_0000000143FE7970(void*, void*);   // 0x0000000143FE7970

// 0x0000000143FE78D0
void* sub_0000000143FE78D0(Object_143FE78D0* pArg1, Object_143FE78D0_1* pArg2)
{
    sub_0000000143FE7970(pArg1, pArg2);
    pArg1->pA0 = pArg2->pA0;
    return pArg1;
}
