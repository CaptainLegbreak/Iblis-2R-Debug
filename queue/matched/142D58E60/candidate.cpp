// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D58E60;
struct Object_142D58E60_1;
struct Object_142D58E60_2;
struct Object_142D58E60_3;
struct Object_142D58E60_2;
struct Object_142D58E60
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_142D58E60_1
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x4];
};
struct Object_142D58E60_2
{
    long long _unk0x00[8];
};
struct Object_142D58E60_3
{
    void* _unk0x00[8];
};

extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
bool sub_0000000142D56B60(void*, void*);   // 0x0000000142D56B60
void* sub_0000000142D58CB0(void*, void*, float);   // 0x0000000142D58CB0

// 0x0000000142D58E60
void* sub_0000000142D58E60(void* pArg1, void* pArg2)
{
    Object_142D58E60 tLocal1;
    tLocal1.f00 = 0.0f;
    if (sub_0000000142D56B60(pArg2, &tLocal1.n04))
    {
        tLocal1.f00 = ((Object_142D58E60_1*)g_000000014AFCDFF0)[tLocal1.n04].f18;
    }
    Object_142D58E60_2 tLocal3;
    Object_142D58E60_3 tLocal2;
    tLocal3 = *(Object_142D58E60_2*)sub_0000000142D58CB0(&tLocal2, pArg2, tLocal1.f00);
    *(Object_142D58E60_2*)pArg1 = tLocal3;
    return pArg1;
}
