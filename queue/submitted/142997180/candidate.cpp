// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142997180;
struct Object_142997180
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
    char _unk0x18[0x40];
    float f58;                          // 0x58
    char _unk0x5C[0x78];
    float fD4;                          // 0xD4
    char _unk0xD8[0x14];
    float fEC;                          // 0xEC
};

void* sub_000000014298C300();   // 0x000000014298C300
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x0000000142997180
void sub_0000000142997180(float fArg1)
{
    Object_142997180* pLocal1 = (Object_142997180*)sub_000000014298C300();
    pLocal1->fD4 = pLocal1->f14 - pLocal1->f58 + fArg1;
    pLocal1->fEC = sub_00000001429A04D0(pLocal1->fEC, pLocal1->fD4);
}
