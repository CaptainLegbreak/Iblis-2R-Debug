// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337A300;
struct Object_14337A300
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

void* sub_000000014337BD20(void*);   // 0x000000014337BD20
void* sub_000000014337C200(void*);   // 0x000000014337C200
void sub_00000001433B58C0(void*, void*);   // 0x00000001433B58C0

// 0x000000014337A300
void* sub_000000014337A300(Object_14337A300* pArg1, void* cbvCpuDescriptorHeap, void* samplerHeapMemoryStream, void* generalHeapMemoryStream)
{
    sub_000000014337BD20(pArg1);
    pArg1->p18 = cbvCpuDescriptorHeap;
    pArg1->p20 = samplerHeapMemoryStream;
    pArg1->p28 = generalHeapMemoryStream;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    sub_000000014337C200(&pArg1->n40);
    pArg1->p68 = nullptr;
    pArg1->n70 = 0;
    sub_00000001433B58C0(&pArg1->n40, (void*)0x400);
    return pArg1;
}
