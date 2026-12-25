// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141024AF0;
struct RenderGraph;
struct Object_140FFCF20;
struct Object_140FFCF20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern unsigned char g_000000014A9EA040;   // 0x000000014A9EA040
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60

// 0x0000000140FFCF20
void* sub_0000000140FFCF20()
{
    int nLocal2 = !g_000000014A9EA040 ? 0 : 1;
    void* pLocal3 = sub_0000000141024AF0((Object_141024AF0*)Renderer::GetInstance());
    Object_140FFCF20* pLocal1 = (Object_140FFCF20*)sub_0000000142F03E60((RenderGraph*)pLocal3, nLocal2, 1);
    return pLocal1->p10;
}
