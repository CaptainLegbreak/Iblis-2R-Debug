// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B81EC0;
struct Object_142F465D0;
struct Object_142F465D0
{
    unsigned char n00;                  // 0x00
};

namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B81EC0(Object_142B81EC0*, unsigned char);   // 0x0000000142B81EC0

// 0x0000000142F465D0
void sub_0000000142F465D0(Object_142F465D0* pArg1)
{
    void* pLocal1 = Renderer::GetInstance();
    unsigned char nLocal2 = pArg1->n00;
    sub_0000000142B81EC0((Object_142B81EC0*)pLocal1, nLocal2);
}
