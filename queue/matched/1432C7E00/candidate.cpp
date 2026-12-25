// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7E00;
struct Object_1432C7E00_1;
struct Object_1432C7E00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
};
struct Object_1432C7E00_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0xA8];
    Object_1432C7E00 atC0[1];               // 0xC0
};

void sub_00000001432C9700(void*, void*);   // 0x00000001432C9700
void sub_00000001432CC8C0(void*);   // 0x00000001432CC8C0

// 0x00000001432C7E00
void sub_00000001432C7E00(Object_1432C7E00_1* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 9; ++nLocal1)
    {
        Object_1432C7E00* pLocal2 = &pArg1->atC0[(unsigned long long)nLocal1];
        sub_00000001432C9700(pArg1->p10, pLocal2->p08);
        pLocal2->p08 = nullptr;
        sub_00000001432CC8C0(&pLocal2->n10);
    }
}
