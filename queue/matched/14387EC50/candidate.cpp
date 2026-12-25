// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387EC50;
struct Object_14387EC50_1;
struct Object_14387EC50_2;
struct Object_14387EC50_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14387EC50_1
{
    char _unk0x00[0x38];
};
struct Object_14387EC50
{
    char _unk0x00[0x8];
    Object_14387EC50_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000143882400(void*);   // 0x0000000143882400
void* sub_0000000143883450(void*, void*, void*);   // 0x0000000143883450
void* sub_00000001439153B0(void*);   // 0x00000001439153B0

// 0x000000014387EC50
void sub_000000014387EC50(Object_14387EC50* pArg1, void* pArg2)
{
    sub_0000000143883450(pArg1->p10, sub_0000000143882400(pArg1->p08), &((Object_14387EC50_2*)sub_00000001439153B0(pArg2))->n00);
    ++pArg1->p08;
}
