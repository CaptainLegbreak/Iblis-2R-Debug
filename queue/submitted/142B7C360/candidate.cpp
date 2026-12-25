// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024AF0;
struct Object_142B7C360;
struct RenderGraph;
struct Renderer;
struct Object_142B7C360
{
    void* _unk0x00[2];
};
struct Renderer
{
    char _unk0x00[0x13845E];
    unsigned char n13845E;                  // 0x13845E
};
struct RenderGraph
{
    void BeginFrameWork(void*);   // 0x0000000142F031B0
    void WaitForFrameWork();   // 0x0000000142F03410
};

extern char g_00000001479BF840[];   // 0x00000001479BF840
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142E6E740(void*, int, unsigned char);   // 0x0000000142E6E740

// 0x0000000142B7C360
void RenderToView(Renderer* pArg1)
{
    Object_142B7C360 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF840, 1);
    void* pLocal2 = sub_0000000142B837F0(pArg1);
    sub_0000000142E6E740(pLocal2, 2, pArg1->n13845E);
    RenderGraph* pLocal3 = (RenderGraph*)sub_0000000141024AF0((Object_141024AF0*)pArg1);
    pLocal3->BeginFrameWork(pLocal2);
    ((RenderGraph*)sub_0000000141024AF0((Object_141024AF0*)pArg1))->WaitForFrameWork();
    sub_000000014033AAB0(&tLocal1);
}
