// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pmD3DX12Residency { struct ManagedObject; }
struct Object_14337D160;
struct Object_14337D160
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};

extern char g_00000001481A7D80[];   // 0x00000001481A7D80
void sub_00000001432E74F0(void*);   // 0x00000001432E74F0
void* sub_000000014337D240(pmD3DX12Residency::ManagedObject*);   // 0x000000014337D240

// 0x000000014337D160
void* sub_000000014337D160(Object_14337D160* pArg1)
{
    sub_00000001432E74F0(pArg1);
    pArg1->p00 = g_00000001481A7D80;
    pArg1->p10 = 0;
    sub_000000014337D240((pmD3DX12Residency::ManagedObject*)(&pArg1->n28));
    pArg1->p68 = 0;
    return pArg1;
}
