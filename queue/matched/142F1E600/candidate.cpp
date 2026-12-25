// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F1E600;
struct Object_142F1E600
{
    char _unk0x00[0x138690];
    unsigned char n138690;                  // 0x138690
    char _unk0x138691[0x3];
    unsigned char n138694;                  // 0x138694
    char _unk0x138695[0x3];
    unsigned char n138698;                  // 0x138698
    char _unk0x138699[0x3];
    unsigned char n13869C;                  // 0x13869C
    char _unk0x13869D[0x23];
    unsigned char n1386C0;                  // 0x1386C0
};

bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00

// 0x0000000142F1E600
bool sub_0000000142F1E600(Object_142F1E600* pArg1)
{
    if (sub_0000000142959C00((char const*)"Glass & Ice", 0))
    {
        sub_000000014294F280((void*)"Override Enabled", (bool*)(&pArg1->n1386C0));
        sub_0000000142952520((void*)"Scattering Power", &pArg1->n138690, -2.0f, 2.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Scattering Scale", &pArg1->n138694, -2.0f, 2.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Scattering Distortion", &pArg1->n138698, -2.0f, 2.0f, (void*)"%.3f", 1.0f);
        return sub_0000000142952520((void*)"Scattering Ambient", &pArg1->n13869C, -2.0f, 2.0f, (void*)"%.3f", 1.0f);
    }
}
