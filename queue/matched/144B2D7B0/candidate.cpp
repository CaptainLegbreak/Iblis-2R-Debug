// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2CD50;
struct Object_144B2D7B0;
struct Object_144B2D7B0_1;
struct Object_144B2D7B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_144B2D7B0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void* sub_0000000144B2CD50(Object_144B2CD50*, void*, void*, unsigned char);   // 0x0000000144B2CD50

// 0x0000000144B2D7B0
void sub_0000000144B2D7B0(Object_144B2D7B0_1* pArg1)
{
    Object_144B2D7B0* pLocal1 = (Object_144B2D7B0*)sub_0000000144B2CD50((Object_144B2CD50*)pArg1, 0, 0, 1);
    for (; pLocal1; pLocal1 = (Object_144B2D7B0*)pLocal1->p30)
    {
        pLocal1->p20 = 0;
    }
    pArg1->p40 = 0;
}
