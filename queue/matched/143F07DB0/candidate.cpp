// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
bool sub_0000000142B82140(void*);   // 0x0000000142B82140

// 0x0000000143F07DB0
bool sub_0000000143F07DB0(void* pArg1)
{
    return !sub_0000000142B82140(Renderer::GetInstance());
}
