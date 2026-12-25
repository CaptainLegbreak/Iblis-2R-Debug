// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B93780;
struct Object_140FFD2D0;
struct Object_140FFD2D0
{
    void* _unk0x00[3];
};

extern char g_0000000145DD1448[];   // 0x0000000145DD1448
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B81700(Object_142B93780*, unsigned int, unsigned int);   // 0x0000000142B81700

// 0x0000000140FFD2D0
void PrismResizeHD(unsigned int nArg1, unsigned int nArg2)
{
    Object_140FFD2D0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145DD1448, 1);
    void* pLocal2 = Renderer::GetInstance();
    sub_0000000142B81700((Object_142B93780*)pLocal2, nArg1, nArg2);
    sub_000000014033AAB0(&tLocal1);
}
