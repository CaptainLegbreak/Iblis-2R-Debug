// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C1F0;
struct Object_14309C1F0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_000000014309DFC0(void*, void*, void*);   // 0x000000014309DFC0
void* sub_000000014309E080(void*, void*, void*);   // 0x000000014309E080
void sub_00000001430A3670(void*, void*, void*);   // 0x00000001430A3670
void sub_00000001430A3720(void*, void*, void*);   // 0x00000001430A3720

// 0x000000014309C1F0
void* sub_000000014309C1F0(Object_14309C1F0* pArg1)
{
    Object_14309C1F0* pLocal1 = pArg1;
    sub_000000014309E080(pLocal1, (void*)64, (void*)10);
    void* pLocal2 = &pArg1->n58;
    sub_000000014309DFC0(pLocal2, (void*)64, (void*)10);
    sub_000000014033A4F0(&pArg1->nB0);
    sub_000000014033A4F0(&pArg1->nB8);
    Object_14309C1F0* pLocal3 = pArg1;
    sub_00000001430A3720(pLocal3, (void*)0x1000, (void*)512);
    void* pLocal4 = &pArg1->n58;
    sub_00000001430A3670(pLocal4, (void*)32, (void*)4);
    return pArg1;
}
