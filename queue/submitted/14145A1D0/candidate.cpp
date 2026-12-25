// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145A1D0;
struct Object_14145A1D0_1;
struct Object_14145A1D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14145A1D0
{
    void* _unk0x00[2];
};

void sub_000000014145BCE0(void*, void*, void*);   // 0x000000014145BCE0
void* sub_000000014145BE60(void*, void*);   // 0x000000014145BE60
void* sub_000000014145D0E0(void*);   // 0x000000014145D0E0
void* sub_000000014145D1B0(void*);   // 0x000000014145D1B0

// 0x000000014145A1D0
void sub_000000014145A1D0(Object_14145A1D0_1* pArg1)
{
    Object_14145A1D0 tLocal1;
    void* pLocal2 = *(void**)sub_000000014145BE60(&tLocal1, pArg1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_000000014145D1B0(&pArg1->n08);
    void* pLocal5 = sub_000000014145D0E0(&pArg1->n08);
    sub_000000014145BCE0(pLocal5, pLocal4, pLocal3);
}
