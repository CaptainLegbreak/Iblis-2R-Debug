// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B69A0;
struct Object_1415B69A0_1;
struct Object_1415B69A0_1
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_1415B69A0
{
    Object_1415B69A0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};
int sub_0000000143EACFB0(void*);   // 0x0000000143EACFB0

// 0x00000001415B69A0
int sub_00000001415B69A0(Object_1415B69A0* pArg1)
{
    int nLocal1 = 1;
    if (UISystem::GetRenderingToHD())
    {
        if (pArg1->p00)
            nLocal1 = pArg1->p00->nCC;
    }
    else if (pArg1->p08)
        nLocal1 = sub_0000000143EACFB0(pArg1->p08);
    return nLocal1;
}
