// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Element;
struct Object_1408A90C0;
struct Object_142F6AAF0;
struct Object_142F6AAF0_1;
struct Object_142F6AAF0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_142F6AAF0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

struct Object_1408A90C0
{
    Object_1408A90C0(Object_1408A90C0&&);   // 0x0000000142F6C750
    void* _unk0x00[1];
};

// 0x0000000142F6AAF0
D2Element* sub_0000000142F6AAF0(Object_142F6AAF0_1* pArg1, void* pArg2, Object_142F6AAF0* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142F6AAF0*)(&pArg3->n80), pArg1 = (Object_142F6AAF0_1*)(&pArg1->n80))
    {
        ((Object_1408A90C0*)pArg3)->Object_1408A90C0::Object_1408A90C0((Object_1408A90C0&&)*(Object_1408A90C0*)pArg1);
    }
    return (D2Element*)pArg3;
}
