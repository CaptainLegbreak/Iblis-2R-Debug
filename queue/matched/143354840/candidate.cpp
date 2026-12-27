// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143354840;
struct Object_143354840_1;
namespace pm_dx12 { struct DescriptorMemoryStreamPage; }
struct Object_1433A2AD0_1;
struct Object_143354840_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_143354840
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    pm_dx12::DescriptorMemoryStreamPage* p10; // 0x10
};

void sub_0000000143354BD0(void*, void*);   // 0x0000000143354BD0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(void*);   // 0x00000001433A1BC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433A2AD0(Object_1433A2AD0_1*, pm_dx12::DescriptorMemoryStreamPage*);   // 0x00000001433A2AD0

// 0x0000000143354840
void sub_0000000143354840(Object_143354840* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p10)
    {
        sub_00000001433A2AD0((Object_1433A2AD0_1*)(&pArg1->n08), pArg1->p10);
        pArg1->p10 = nullptr;
    }
    while (!sub_0000000143396A60(&pArg1->n08))
    {
        Object_143354840_1* pLocal1 = (Object_143354840_1*)sub_00000001433A1BC0(&pArg1->n08);
        pLocal1->p30 = pArg2;
        pLocal1->p38 = pArg3;
        sub_0000000143354BD0(pArg1->p00, pLocal1);
    }
}
