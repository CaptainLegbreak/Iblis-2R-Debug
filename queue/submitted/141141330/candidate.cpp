// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141141330;
struct Object_141141330
{
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    char _unk0x00[0x17F0];
    unsigned char n17F0;                    // 0x17F0
};

extern char g_0000000145E6DB88[];   // 0x0000000145E6DB88
class tracy
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141141390(void*);   // 0x0000000141141390
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414003A0(void*);   // 0x00000001414003A0

// 0x0000000141141330
void UpdateFootprintVfxEntities(UnitTranslationLayer* pArg1)
{
    Object_141141330 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6DB88, 1);
    while (sub_00000001414003A0(&pArg1->n17F0) > (void*)8)
    {
        sub_0000000141141390(pArg1);
    }
    sub_000000014033AAB0(&tLocal1);
}
