// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2CE50;
struct Object_144B2D820;
struct Object_144B2D820_1;
struct Object_144B2D820
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x30];
    void* p58;                          // 0x58
};
struct Object_144B2D820_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_0000000144B2CE50(Object_144B2CE50*, void*, void*, unsigned char);   // 0x0000000144B2CE50

// 0x0000000144B2D820
void sub_0000000144B2D820(Object_144B2D820_1* pArg1)
{
    Object_144B2D820* pLocal1 = (Object_144B2D820*)sub_0000000144B2CE50((Object_144B2CE50*)pArg1, 0, 0, 1);
    for (; pLocal1; pLocal1 = (Object_144B2D820*)pLocal1->p58)
    {
        pLocal1->p20 = 0;
    }
    pArg1->p30 = 0;
}
