// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct QueryPool; }
namespace pm_dx12 {
struct QueryPool
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char type;                     // 0x10
    char _unk0x11[0x3];
    int d3dType;                            // 0x14
    void* queryHeap;                        // 0x18
};
}

extern char g_00000001481A7D90[];   // 0x00000001481A7D90
void* sub_00000001432E7550(void*);   // 0x00000001432E7550

// 0x000000014337D450
void* sub_000000014337D450(pm_dx12::QueryPool* pArg1)
{
    sub_00000001432E7550(pArg1);
    pArg1->p00 = g_00000001481A7D90;
    pArg1->type = 4;
    pArg1->d3dType = 0;
    pArg1->queryHeap = 0;
    return pArg1;
}
