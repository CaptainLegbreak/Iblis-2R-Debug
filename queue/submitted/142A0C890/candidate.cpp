// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0C890;
struct Object_142A0C890
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x127];
    unsigned char n128;                     // 0x128
};

void sub_00000001429C67A0(void*);   // 0x00000001429C67A0
float sub_00000001429C6D40(void*);   // 0x00000001429C6D40
void sub_00000001429C7A60(void*, void*);   // 0x00000001429C7A60

// 0x0000000142A0C890
void sub_0000000142A0C890(Object_142A0C890* pArg1)
{
    sub_00000001429C6D40(&pArg1->n00);
    sub_00000001429C67A0(&pArg1->n128);
    void* pLocal1 = &pArg1->n128;
    int nLocal2 = 0;
    sub_00000001429C7A60(pLocal1, &nLocal2);
}
