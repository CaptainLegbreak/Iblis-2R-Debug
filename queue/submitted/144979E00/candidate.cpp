// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144979E00;
struct Object_144979E00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B7];
    unsigned char n1E0;                     // 0x1E0
};

void sub_000000014497A8A0(void*, void*);   // 0x000000014497A8A0

// 0x0000000144979E00
void sub_0000000144979E00(Object_144979E00** pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 0)
    {
        void* pLocal1 = &(*pArg1)->n1E0;
        sub_000000014497A8A0(pLocal1, &(*pArg1)->n28);
    }
}
