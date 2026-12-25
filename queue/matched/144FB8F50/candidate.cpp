// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FB8F50;
struct Object_144FB8F50
{
    char _unk0x00[0x18];
};

void* sub_0000000144FB8670(void*, void*, unsigned char);   // 0x0000000144FB8670
void* sub_0000000144FB90D0(void*);   // 0x0000000144FB90D0

// 0x0000000144FB8F50
void sub_0000000144FB8F50(Object_144FB8F50* pArg1, Object_144FB8F50* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000144FB90D0(pArg1);
        sub_0000000144FB8670(pLocal3, pArg3, nLocal2);
    }
}
