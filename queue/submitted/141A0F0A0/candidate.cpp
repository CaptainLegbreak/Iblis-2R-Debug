// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0F0A0;
struct Object_141A0F0A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0

// 0x0000000141A0F0A0
int sub_0000000141A0F0A0(Object_141A0F0A0* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n08);
    int nLocal2 = pArg1->n00;
    sub_0000000140A26BD0(&pLocal1);
    return nLocal2;
}
