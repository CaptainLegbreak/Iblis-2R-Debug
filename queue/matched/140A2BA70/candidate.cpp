// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2BA70;
struct Object_140A2C140;
struct Object_140A2BA70
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2C140
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x3C];
    Object_140A2BA70* p98;                  // 0x98
};

void sub_0000000140A2C140(Object_140A2C140*);   // 0x0000000140A2C140
void sub_0000000140A2C220(void*);   // 0x0000000140A2C220
void sub_0000000140A2C570(unsigned char, void*, unsigned char);   // 0x0000000140A2C570

// 0x0000000140A2BA70
void sub_0000000140A2BA70(unsigned char nArg1, Object_140A2C140* pArg2)
{
    sub_0000000140A2C140(pArg2);
    if (pArg2->n58 & 0xFF0)
    {
        int nLocal1 = 16;
        for (unsigned char nLocal2 = 0; nLocal1 & 0xFF0; ++nLocal2)
        {
            if (pArg2->n58 & nLocal1 && pArg2->p98->n1F8 != 133)
                sub_0000000140A2C570(nArg1, pArg2, nLocal2);
            nLocal1 <<= 1;
        }
    }
    sub_0000000140A2C220(pArg2);
}
