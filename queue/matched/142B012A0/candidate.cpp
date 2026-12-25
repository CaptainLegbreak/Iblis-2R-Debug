// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142AF3C30(void*);   // 0x0000000142AF3C30
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B877F0(void*, void*, void*);   // 0x0000000142B877F0

// 0x0000000142B012A0
void sub_0000000142B012A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_0000000142AF3C30(pArg2);
    }
    void* pLocal1 = Renderer::GetInstance();
    sub_0000000142B877F0(pLocal1, pArg3, pArg4);
}
