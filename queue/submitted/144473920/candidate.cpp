// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473920;
struct Object_144473920_1;
struct Object_144473920_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x1D15B];
    int n2915C;                             // 0x2915C
};
struct Object_144473920
{
    char _unk0x00[0x6460];
    unsigned char n6460;                    // 0x6460
    char _unk0x6461[0xF];
    unsigned char n6470;                    // 0x6470
    char _unk0x6471[0xF];
    void* p6480;                            // 0x6480
    char _unk0x6488[0x10];
    unsigned char n6498;                    // 0x6498
    char _unk0x6499[0xF];
    unsigned char n64A8;                    // 0x64A8
    char _unk0x64A9[0xF];
    void* p64B8;                            // 0x64B8
};

// 0x0000000144473920
void sub_0000000144473920(Object_144473920_1* pArg1, int nArg2)
{
    Object_144473920* pLocal1 = (Object_144473920*)(&pArg1->nC000);
    pArg1->n2915C = nArg2;
    if (pArg1->n2915C != 0)
    {
        pLocal1->p6480 = &pLocal1->n6470;
        pLocal1->p64B8 = &pLocal1->n64A8;
        return;
    }
    pLocal1->p6480 = &pLocal1->n6460;
    pLocal1->p64B8 = &pLocal1->n6498;
}
