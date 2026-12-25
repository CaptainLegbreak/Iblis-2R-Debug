// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143809E60;
struct Object_143809E60
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
    unsigned char an80[1];                  // 0x80
    char _unk0x81[0xFF];
    unsigned char an180[1];                 // 0x180
};

// 0x0000000143809E60
void sub_0000000143809E60(Object_143809E60* pArg1)
{
    pArg1->n7C = 0;
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        if (pArg1->an80[nLocal1])
        {
            pArg1->an180[nLocal1] = (unsigned char)pArg1->n7C;
            ++pArg1->n7C;
        }
    }
}
