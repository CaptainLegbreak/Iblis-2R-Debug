// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143529850;
struct Object_143529850
{
    void* p00;                              // 0x00
    int an08[1];                            // 0x08
};

// 0x0000000143529850
void sub_0000000143529850(Object_143529850* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->an08[0] = 0x67452301;
    pArg1->an08[1] = 0xEFCDAB89;
    pArg1->an08[2] = 0x98BADCFE;
    pArg1->an08[3] = 0x10325476;
    pArg1->an08[4] = 0xC3D2E1F0;
}
