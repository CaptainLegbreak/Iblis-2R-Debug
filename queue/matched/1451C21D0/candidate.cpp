// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451C21D0;
struct Object_1451C21D0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7FF0(void*, void*);   // 0x00000001451C7FF0

// 0x00000001451C21D0
void* sub_00000001451C21D0(Object_1451C21D0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n110;
    void* pLocal2 = sub_00000001451BDF90(nArg2, nArg3);
    return sub_00000001451C7FF0(pLocal1, &pLocal2);
}
