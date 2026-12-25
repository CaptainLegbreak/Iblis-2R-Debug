// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AA64A0;

void* sub_0000000142A62330(void*, void*, void*, int);   // 0x0000000142A62330
void* sub_0000000142AA64A0(Object_142AA64A0*);   // 0x0000000142AA64A0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}

// 0x0000000143170060
void* sub_0000000143170060(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142AA64A0((Object_142AA64A0*)Renderer::GetInstance());
    sub_0000000142A62330(pLocal1, pArg1, pArg2, 1);
    return pArg1;
}
