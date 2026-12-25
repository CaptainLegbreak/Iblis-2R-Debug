// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525C250;
struct Object_14525C250_1;
struct Object_14525C250_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_14525C250
{
    void* _unk0x00[2];
};

void sub_00000001450111B0(void*);   // 0x00000001450111B0
void* sub_000000014523A660(void*, void*, void*);   // 0x000000014523A660
void* sub_0000000145245F30(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145245F30

// 0x000000014525C250
void* sub_000000014525C250(Object_14525C250_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14525C250 tLocal1;
    sub_000000014523A660(pArg2, sub_0000000145245F30(&tLocal1, pArg1->p00, pArg1->p08, pArg1->p10, pArg1->p18, pArg1->p20, pArg1->p28, pArg3), nullptr);
    sub_00000001450111B0(&tLocal1);
    return pArg2;
}
