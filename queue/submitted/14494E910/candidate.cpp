// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494E910;
struct Object_14494E910_1;
struct Object_14494E910_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14494E910
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014494EAD0(void*, void*);   // 0x000000014494EAD0

// 0x000000014494E910
void* sub_000000014494E910(Object_14494E910* pArg1, Object_14494E910_1* pArg2)
{
    sub_000000014494EAD0(pArg1, pArg2);
    void* pLocal1 = &pArg1->nB0;
    sub_0000000140335390(pLocal1, &pArg2->nB0);
    return pArg1;
}
