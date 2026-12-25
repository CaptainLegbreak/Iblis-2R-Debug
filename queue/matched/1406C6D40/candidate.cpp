// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C6D40;
struct Object_1406C6D40
{
    char _unk0x00[0x34];
};

void* sub_00000001406C6C10(void*, void*, unsigned char);   // 0x00000001406C6C10
void* sub_00000001406C6F00(void*);   // 0x00000001406C6F00

// 0x00000001406C6D40
void sub_00000001406C6D40(Object_1406C6D40* pArg1, Object_1406C6D40* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_00000001406C6F00(pArg1);
        sub_00000001406C6C10(pLocal3, pArg3, nLocal2);
    }
}
