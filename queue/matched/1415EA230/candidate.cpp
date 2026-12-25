// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415EA230;
struct Object_1415EA230
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x122C];
    unsigned char an1788[1];                // 0x1788
};

// 0x00000001415EA230
bool sub_00000001415EA230(Object_1415EA230* pArg1, void* pArg2)
{
    return (int)pArg2 >= 0 && (int)pArg2 < pArg1->n558 && *(int*)((char*)&pArg2 + 4) == 0 && pArg1->an1788[(int)pArg2];
}
