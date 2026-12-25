// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295ACB0;
struct Object_14295ACB0_1;
struct Object_14295ACB0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14295ACB0
{
    char _unk0x00[0x3C];
    float f3C;                              // 0x3C
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
bool sub_000000014295A9B0(void*, void*);   // 0x000000014295A9B0
float sub_000000014295EB40(float);   // 0x000000014295EB40
int sub_000000014295F0D0(int, int);   // 0x000000014295F0D0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_0000000142997330();   // 0x0000000142997330

// 0x000000014295ACB0
bool sub_000000014295ACB0(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 < 0)
        nArg3 = sub_000000014295F0D0(nArg2, 7);
    Object_14295ACB0* pLocal1 = (Object_14295ACB0*)sub_000000014298EBD0();
    float fLocal2 = nArg3 < nArg2 ? (float)nArg3 + 0.25f : (float)nArg3 + 0.0f;
    Object_14295ACB0_1 tLocal3;
    sub_000000014087AE00(&tLocal3);
    tLocal3.f00 = 0.0f;
    tLocal3.f04 = sub_000000014295EB40(sub_0000000142997330() * fLocal2 + pLocal1->f3C * 2.0f);
    return sub_000000014295A9B0(pArg1, &tLocal3);
}
