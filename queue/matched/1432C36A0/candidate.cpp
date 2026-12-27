// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C36A0;
struct Object_1432C36A0_1;
struct Object_1432C36A0_1
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_1432C36A0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432C4100(void*);   // 0x00000001432C4100
void sub_00000001432C72E0(void*, void*);   // 0x00000001432C72E0
// iblis: differs this caller does not show the class behind the pointer
namespace pm_dxgi { namespace Instance {
void* Init(void*, void*);   // 0x00000001432CE950
// iblis: differs this caller does not show the class behind the pointer
} }

// 0x00000001432C36A0
void* sub_00000001432C36A0(Object_1432C36A0_1* pArg1, Object_14101D360* pArg2, Object_1432C36A0* pArg3)
{
    if (0)
        sub_00000001432C4100(pArg3);
    sub_00000001432C72E0(&pArg1->n288, &pArg3->n58);
    void* pLocal1;
    pm_dxgi::Instance::Init(&pArg1->n2B0, &pLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
