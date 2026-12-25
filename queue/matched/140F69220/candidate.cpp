// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F69220;
struct Object_140F69220_1;
struct Object_140F69220_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x52F];
    void* p538;                             // 0x538
};
struct Object_140F69220
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x52F];
    void* p538;                             // 0x538
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140868660(void*, void*);   // 0x0000000140868660

// 0x0000000140F69220
bool sub_0000000140F69220(void* pArg1, Object_140F69220* pArg2, Object_140F69220_1* pArg3)
{
    if (pArg2->p538 != pArg3->p538)
        return pArg2->p538 >= pArg3->p538;
    void* pLocal1 = sub_000000014033DC20(&pArg3->n08);
    void* pLocal2 = sub_000000014033DC20(&pArg2->n08);
    return sub_0000000140868660(pLocal2, pLocal1);
}
