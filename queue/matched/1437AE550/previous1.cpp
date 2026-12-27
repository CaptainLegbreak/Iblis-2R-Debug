// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE550;
struct Object_1437AE550
{
    char _unk0x00[0x30C];
    char ac30C[1];                          // 0x30C
};

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_000000014378F040(void*);   // 0x000000014378F040

// 0x00000001437AE550
unsigned char sub_00000001437AE550(Object_1437AE550* pArg1, void* pArg2)
{
    if (!pArg1->ac30C[0])
        return 1;
    return sub_00000001403624E0(pArg1->ac30C, sub_000000014378F040(pArg2));
}
