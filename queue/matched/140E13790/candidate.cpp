// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E13790;
struct Object_140E13790_1;
struct Object_140E13790_1
{
    char _unk0x00[0xE2];
    unsigned char nE2;                      // 0xE2
};
struct Object_140E13790
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140E13720(void*, void*, void*);   // 0x0000000140E13720

// 0x0000000140E13790
int sub_0000000140E13790(Object_140E13790* pArg1, void* pArg2)
{
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20656369))
        return 1;
    Object_140E13790_1* pLocal1 = (Object_140E13790_1*)(&pArg1->n20);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return 0;
    pLocal1->nE2 = 0;
    sub_0000000140D86FF0(pArg1->p08, nLocal2, (void*)sub_0000000140E13720, nullptr);
    if (pLocal1->nE2)
        return 1;
    return 0;
}
