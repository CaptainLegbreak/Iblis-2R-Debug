// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14155D350;
struct Object_14155D350_1;
struct Object_1415600C0;
struct Object_14155D350_1
{
    void* _unk0x00[3];
};
struct Object_14155D350
{
    void* _unk0x00[2];
};

extern char g_0000000145F928A0[];   // 0x0000000145F928A0
extern char g_000000014AADF320[];   // 0x000000014AADF320
extern char g_000000014AADF330[];   // 0x000000014AADF330
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001415600C0(Object_1415600C0*, void*, void*);   // 0x00000001415600C0
void* sub_00000001415605D0(void*, void*);   // 0x00000001415605D0

// 0x000000014155D350
void* GetSoundEngine(void* pArg1)
{
    Object_14155D350 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F928A0, 1);
    Object_14155D350_1 tLocal2;
    Object_14155D350_1* pLocal3 = &tLocal2;
    sub_00000001415600C0((Object_1415600C0*)pArg1, g_000000014AADF330, sub_00000001415605D0(pLocal3, g_000000014AADF320));
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
