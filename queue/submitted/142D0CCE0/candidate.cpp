// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B829F0;
struct Object_142D0CCE0;
struct Object_142D0CCE0_1;
struct Object_142D0CCE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D0CCE0_1
{
    void* p00;                          // 0x00
};

namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B829F0(Object_142B829F0*, void*);   // 0x0000000142B829F0
void* sub_0000000142CE4470(void*);   // 0x0000000142CE4470
void* sub_0000000142CEF410(void*);   // 0x0000000142CEF410
void sub_0000000142D45EB0(void*);   // 0x0000000142D45EB0

// 0x0000000142D0CCE0
void sub_0000000142D0CCE0(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_142D0CCE0* pLocal2 = (Object_142D0CCE0*)sub_0000000142CE4470(pLocal1);
    void* pLocal3 = sub_0000000142CEF410(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_142D0CCE0*)(&pLocal2->n08))
    {
        Object_142D0CCE0_1* pLocal4 = (Object_142D0CCE0_1*)pLocal2;
        if (pLocal4->p00)
        {
            void* pLocal5 = Renderer::GetInstance();
            void* pLocal6 = pLocal4->p00;
            sub_0000000142B829F0((Object_142B829F0*)pLocal5, pLocal6);
        }
    }
    sub_0000000142D45EB0(pArg1);
}
