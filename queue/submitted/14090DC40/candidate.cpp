// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DC40;
struct Object_14090DC40_1;
struct Object_14090DC40_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090DC40
{
    void* _unk0x00[3];
};

extern char g_0000000145CBF390[];   // 0x0000000145CBF390
class tracy
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140B50960(void*, float);   // 0x0000000140B50960
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014090DC40
void DungeonAnimateTiles(Object_14090DC40_1* pArg1, float fArg2)
{
    Object_14090DC40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145CBF390, 1);
    Object_14090DC40_1* pLocal2 = pArg1;
    if (!pLocal2)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140B50960(pLocal2->p18, fArg2);
    sub_000000014033AAB0(&tLocal1);
}
