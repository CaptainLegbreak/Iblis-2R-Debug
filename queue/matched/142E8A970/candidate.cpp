// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E8A970;
struct Object_142E8A970
{
    void* p00;                          // 0x00
};

namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B83360(void*, void*);   // 0x0000000142B83360
void sub_0000000142FD8D20(void*);   // 0x0000000142FD8D20

// 0x0000000142E8A970
void sub_0000000142E8A970(Object_142E8A970* pArg1)
{
    sub_0000000142FD8D20(pArg1->p00);
    void* pLocal1 = Renderer::GetInstance();
    sub_0000000142B83360(pLocal1, &pArg1->p00);
    pArg1->p00 = 0;
}
