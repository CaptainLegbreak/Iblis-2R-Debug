// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494E4D0;
struct Object_14494E4D0_1;
struct Object_14494E4D0_1
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_14494E4D0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};

void* sub_000000014494E9F0(void*, void*);   // 0x000000014494E9F0

// 0x000000014494E4D0
void* sub_000000014494E4D0(Object_14494E4D0* pArg1, Object_14494E4D0_1* pArg2)
{
    sub_000000014494E9F0(pArg1, pArg2);
    pArg1->pB0 = pArg2->pB0;
    return pArg1;
}
