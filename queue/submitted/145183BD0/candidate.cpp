// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145183BD0;
struct Object_145183BD0_1;
struct Object_145183BD0_2;
struct Object_145183BD0_3;
struct Object_145183BD0_3
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_145183BD0_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_145183BD0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_145183BD0
{
    Object_145183BD0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_0000000145183AE0(void*, void*);   // 0x0000000145183AE0
void* sub_0000000145192030(void*, void*);   // 0x0000000145192030
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380

// 0x0000000145183BD0
void* sub_0000000145183BD0(Object_145183BD0* pArg1, Object_145183BD0_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000145192030(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n18;
    sub_0000000145183AE0(pLocal2, pArg1);
    pArg1->n20 = 0;
    if (sub_0000000145195220(&pArg1->p00->n148))
    {
        sub_00000001450DFCE0(&((Object_145183BD0_2*)sub_0000000145195380(&pArg1->p00->n148))->nC0);
        sub_00000001450DFCE0(&((Object_145183BD0_3*)sub_0000000145195380(&pArg1->p00->n148))->nD0);
    }
    return pArg1;
}
