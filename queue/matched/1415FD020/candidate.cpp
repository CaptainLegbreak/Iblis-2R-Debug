// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FD020;
struct Object_1415FD020
{
    char _unk0x00[0xB40];
    unsigned char nB40;                     // 0xB40
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001415FD020
void* sub_00000001415FD020(Object_1415FD020* pArg1, void* pArg2)
{
    return Erase(&pArg1->nB40, pArg2);
}
