// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14319D350;
struct Object_14319D350
{
    void* _unk0x00[2];
};
struct PopcornLightPolicy
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

extern char g_0000000147FF0B88[];   // 0x0000000147FF0B88
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001446732C0(void*, unsigned char);   // 0x00000001446732C0

// 0x000000014319D350
bool WaitForCustomTasks(PopcornLightPolicy* pArg1, void* pArg2)
{
    Object_14319D350 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147FF0B88, 1);
    void* pLocal2 = &pArg1->n70;
    sub_00000001446732C0(pLocal2, 1);
    bool bLocal3 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal3;
}
