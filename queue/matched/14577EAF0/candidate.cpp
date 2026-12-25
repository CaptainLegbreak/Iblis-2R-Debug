// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577EAF0;
struct Object_14577EAF0_1;
struct Object_14577EAF0_1
{
    void* _unk0x00[2];
};
struct Object_14577EAF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
};

void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_00000001408241A0(void*, void*, void*);   // 0x00000001408241A0
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0

// 0x000000014577EAF0
void* sub_000000014577EAF0(Object_14577EAF0* pArg1)
{
    Object_14577EAF0* pLocal1 = pArg1;
    int nLocal2 = 3;
    void* pLocal3;
    sub_0000000143C740E0(pLocal1, sub_00000001408241A0(&pLocal3, &nLocal2, nullptr), nullptr);
    void* pLocal4 = &pArg1->n08;
    int nLocal5 = 5;
    Object_14577EAF0_1 tLocal6;
    sub_0000000143C740E0(pLocal4, sub_00000001408241A0(&tLocal6, &nLocal5, nullptr), nullptr);
    pArg1->p10 = nullptr;
    sub_00000001405BB990(&pArg1->n18);
    sub_00000001405BB990(&pArg1->n40);
    pArg1->n68 = 4;
    return pArg1;
}
