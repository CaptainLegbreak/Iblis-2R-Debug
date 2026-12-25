// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140895440;
struct Object_140895440
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};

bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014040F370(void*);   // 0x000000014040F370

// 0x0000000140895440
bool sub_0000000140895440(Object_140895440* pArg1)
{
    return pArg1->p168 && sub_000000014038FF10(pArg1->p168) && sub_000000014040F370(pArg1->p168);
}
