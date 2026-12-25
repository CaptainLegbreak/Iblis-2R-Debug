// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationAsset;
struct Object_142FFACF0;
struct Object_142FFACF0
{
    void* _unk0x00[3];
};
struct AnimationAsset
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

extern char g_0000000147C0B588[];   // 0x0000000147C0B588
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001406E31C0(void*, void*);   // 0x00000001406E31C0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0

// 0x0000000142FFACF0
void* GetDefaultTimeline(AnimationAsset* pArg1, void* pArg2)
{
    Object_142FFACF0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147C0B588, 1);
    while (sub_0000000141119F20(pArg1))
    {
        void* pLocal2 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal2, 0, 255, 1);
    }
    sub_00000001406E31C0(pArg2, &pArg1->n1B8);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
