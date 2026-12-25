// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC40D0;
struct Object_144AC40D0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x37];
    int n1D0;                               // 0x1D0
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000144AD9EE0(void*, void*);   // 0x0000000144AD9EE0

// 0x0000000144AC40D0
void* sub_0000000144AC40D0(Object_144AC40D0* pArg1, void* pArg2)
{
    if (!sub_00000001403975D0(pArg2) && pArg1->n1D0 == 1)
    {
        void* pLocal1 = &pArg1->n198;
        return sub_0000000144AD9EE0(pLocal1, pArg2);
    }
}
