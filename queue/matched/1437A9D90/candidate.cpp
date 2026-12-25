// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437A9D90;
struct Object_1437A9D90
{
    void* p00;                              // 0x00
    int an08[1];                            // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
};

// 0x00000001437A9D90
void sub_00000001437A9D90(Object_1437A9D90* pArg1)
{
    pArg1->an08[0] = 0x67452301;
    pArg1->an08[1] = 0xEFCDAB89;
    pArg1->an08[2] = 0x98BADCFE;
    pArg1->an08[3] = 0x10325476;
    pArg1->an08[4] = 0xC3D2E1F0;
    pArg1->n1C = 0;
    pArg1->p00 = nullptr;
}
