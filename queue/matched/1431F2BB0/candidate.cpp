// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B81EC0;
struct Object_142B93780;
struct Object_1431F2BB0;
struct Object_1431F2BB0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};

namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B81700(Object_142B93780*, unsigned int, unsigned int);   // 0x0000000142B81700
void sub_0000000142B81EC0(Object_142B81EC0*, unsigned char);   // 0x0000000142B81EC0
namespace Renderer { 
void Flush(void*);   // 0x0000000142B87080
}

// 0x00000001431F2BB0
void sub_00000001431F2BB0(Object_1431F2BB0* pArg1)
{
    Renderer::Flush(Renderer::GetInstance());
    void* pLocal1 = Renderer::GetInstance();
    unsigned int nLocal2 = pArg1->n04;
    unsigned int nLocal3 = pArg1->n00;
    sub_0000000142B81700((Object_142B93780*)pLocal1, nLocal3, nLocal2);
    void* pLocal4 = Renderer::GetInstance();
    unsigned char nLocal5 = pArg1->n08;
    sub_0000000142B81EC0((Object_142B81EC0*)pLocal4, nLocal5);
}
