// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F6E0;
struct Object_142B99560;
struct Object_142B99560
{
    void* _unk0x00[2];
};

void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142FA4730(void*, void*, unsigned char, unsigned char);   // 0x0000000142FA4730
void* sub_0000000142FA4780(void*, void*);   // 0x0000000142FA4780

// 0x0000000142B99560
void sub_0000000142B99560(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    Object_142B99560 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000142FA4730(pLocal1, sub_0000000142FA4780(pLocal1, pLocal2), 1, 1);
}
