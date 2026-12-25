// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC2FB0;
struct Object_14310AEA0;
struct Object_14310AEA0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000142CC2FB0(Object_142CC2FB0*);   // 0x0000000142CC2FB0

// 0x000000014310AEA0
bool sub_000000014310AEA0(void* pArg1)
{
    Object_14310AEA0* pLocal1 = (Object_14310AEA0*)sub_0000000142CC2FB0((Object_142CC2FB0*)Renderer::GetInstance());
    if (pLocal1->n10 || pLocal1->n14 || pLocal1->n18 || pLocal1->n00)
    {
        return true;
    }
    return false;
}
