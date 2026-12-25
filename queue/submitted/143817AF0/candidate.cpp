// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143817AF0;
struct Object_143817AF0
{
    char _unk0x00[0xC78];
    int nC78;                               // 0xC78
    unsigned char anC7C[1];                 // 0xC7C
    char _unk0xC7D[0x10F];
    unsigned char anD8C[1];                 // 0xD8C
};

// 0x0000000143817AF0
void sub_0000000143817AF0(Object_143817AF0* pArg1)
{
    pArg1->nC78 = 0;
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        if (pArg1->anC7C[nLocal1])
        {
            pArg1->anD8C[pArg1->nC78] = (unsigned char)nLocal1;
            ++pArg1->nC78;
        }
    }
}
