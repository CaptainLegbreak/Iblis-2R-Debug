// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C2EA40_1;
struct sub_0000000140915D60_Owner;
struct Object_140C2D7E0;
struct Object_140C2D7E0_1;
struct Object_140C2D7E0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_140C2D7E0_1
{
    void* _unk0x00[3];
};

void sub_0000000140C2EA40(Object_140C2EA40_1*, sub_0000000140915D60_Owner*);   // 0x0000000140C2EA40

// 0x0000000140C2D7E0
void* sub_0000000140C2D7E0(void* pArg1, Object_140C2D7E0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140C2D7E0*)(&pArg2->nA0))
    {
        sub_0000000140C2EA40((Object_140C2EA40_1*)pArg4, (sub_0000000140915D60_Owner*)pArg2);
    }
    *(Object_140C2D7E0_1*)pArg1 = *(Object_140C2D7E0_1*)pArg4;
    return pArg1;
}
