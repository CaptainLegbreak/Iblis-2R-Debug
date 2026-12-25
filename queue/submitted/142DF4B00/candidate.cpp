// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4B00;
struct Object_142DF4B00
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142DE6450(void*, unsigned int);   // 0x0000000142DE6450
void sub_0000000142E15D90(void*);   // 0x0000000142E15D90

// 0x0000000142DF4B00
void sub_0000000142DF4B00(Object_142DF4B00* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n08;
        sub_0000000142E15D90(sub_0000000142DE6450(pLocal2, nLocal1));
    }
    pArg1->n00 = 0;
}
