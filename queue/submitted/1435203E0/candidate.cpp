// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352CA50;
struct Object_1435203E0;
struct Object_1435203E0_1;
struct Object_1435203E0_2;
struct Object_1435203E0
{
    void* p00;                          // 0x00
};
struct Object_1435203E0_1
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_1435203E0_2
{
    int n00;                            // 0x00
};

unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50

// 0x00000001435203E0
void* sub_00000001435203E0(Object_1435203E0_1* pArg1, Object_1435203E0_2* pArg2, Object_1435203E0* pArg3)
{
    void* pLocal1 = pArg3->p00;
    E8 nLocal2 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1->p138, pLocal1, 0);
    if (nLocal2 == E8())
    {
        pArg2->n00 = 1;
        return pArg2;
    }
    else
    {
        pArg2->n00 = 2;
        return pArg2;
    }
}
