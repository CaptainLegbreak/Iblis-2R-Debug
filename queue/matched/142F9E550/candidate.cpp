// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9E550;
struct Object_142F9E550_1;
struct Object_142F9E550_2;
struct Object_142F9E550
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_142F9E550_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_142F9E550_2
{
    long long _unk0x00[1];
};

void sub_0000000142F9E2D0(void*, void*);   // 0x0000000142F9E2D0

// 0x0000000142F9E550
void* sub_0000000142F9E550(Object_142F9E550* pArg1, Object_142F9E550_1* pArg2)
{
    sub_0000000142F9E2D0(pArg1, pArg2);
    *(Object_142F9E550_2*)&pArg1->p38 = *(Object_142F9E550_2*)&pArg2->p38;
    return pArg1;
}
