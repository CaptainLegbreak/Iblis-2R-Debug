// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6E30;
struct Object_1415B6E30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x00000001415B6E30
bool sub_00000001415B6E30(Object_1415B6E30* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        return pArg1->p00 ? true : false;
    }
    else
    {
        return pArg1->p08 ? true : false;
    }
}
