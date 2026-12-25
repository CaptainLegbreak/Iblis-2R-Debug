// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B7DA40;
struct Object_142B7DA40_1;
struct Object_142B7DA40_1
{
    char _unk0x00[0x2E40];
    Object_142B7DA40* p2E40;                // 0x2E40
    char _unk0x2E48[0x23690];
    void* p264D8;                           // 0x264D8
    void* p264E0;                           // 0x264E0
    char _unk0x264E8[0x10];
    void* ap264F8[1];                       // 0x264F8
    char _unk0x26500[0x10];
    void* ap26510[1];                       // 0x26510
    char _unk0x26518[0x10];
    void* ap26528[1];                       // 0x26528
};
struct Object_142B7DA40
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x0000000142B7DA40
void sub_0000000142B7DA40(Object_142B7DA40_1* pArg1)
{
    void* pLocal1 = &pArg1->p2E40->n348;
    sub_0000000142EC00B0(pLocal1, pArg1->p264D8);
    void* pLocal2 = &pArg1->p2E40->n348;
    sub_0000000142EC01D0(pLocal2, pArg1->p264E0);
    for (unsigned int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal4, pArg1->ap264F8[(int)nLocal3]);
        void* pLocal5 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal5, pArg1->ap26510[(int)nLocal3]);
        void* pLocal6 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal6, pArg1->ap26528[(int)nLocal3]);
        pArg1->ap264F8[(int)nLocal3] = nullptr;
        pArg1->ap26510[(int)nLocal3] = nullptr;
        pArg1->ap26528[(int)nLocal3] = nullptr;
    }
    pArg1->p264D8 = nullptr;
    pArg1->p264E0 = nullptr;
}
