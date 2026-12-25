// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct PopcornAsset;
struct Object_142DACFD0;
struct Object_142DACFD0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000141384770(void*);   // 0x0000000141384770
void Unload(PopcornAsset*, unsigned char);   // 0x0000000142FE0BB0

// 0x0000000142DACFD0
void sub_0000000142DACFD0(void* pArg1, int nArg2, Object_142DACFD0* pArg3)
{
    void* pLocal1 = sub_0000000141384770(&pArg3->n18);
    Unload((PopcornAsset*)pLocal1, 0);
}
