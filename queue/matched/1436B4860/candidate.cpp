// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B4860;
struct Object_1436B4860_1;
struct Object_1436B4860_1
{
    char _unk0x00[0x718];
    Object_1436B4860* p718;                 // 0x718
};
struct Object_1436B4860
{
    void* p00;                              // 0x00
    Object_1436B4860* p08;                  // 0x08
};

extern char g_0000000149AE0090[];   // 0x0000000149AE0090
bool sub_00000001436B47D0(void*, void*, void*);   // 0x00000001436B47D0

// 0x00000001436B4860
int sub_00000001436B4860(Object_1436B4860_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1436B4860* pLocal1 = pArg1->p718;
    int nLocal2 = 2;
    int nLocal3 = pArg3 >= (void*)5 ? 1 : 0;
    while (pLocal1)
    {
        if (sub_00000001436B47D0(pLocal1->p00, pArg2, pArg3))
        {
            nLocal2 = nLocal3;
            break;
        }
        pLocal1 = pLocal1->p08;
    }
    if (nLocal2 != 1 && sub_00000001436B47D0(g_0000000149AE0090, pArg2, pArg3))
        nLocal2 = nLocal3;
    return nLocal2;
}
