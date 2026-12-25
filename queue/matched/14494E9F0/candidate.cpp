// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494E9F0;
struct Object_14494E9F0_1;
struct Object_14494E9F0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_14494E9F0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_000000014494EBB0(void*, void*);   // 0x000000014494EBB0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014494E9F0
void* sub_000000014494E9F0(Object_14494E9F0* pArg1, Object_14494E9F0_1* pArg2)
{
    sub_000000014494EBB0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n90;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n90);
    return pArg1;
}
