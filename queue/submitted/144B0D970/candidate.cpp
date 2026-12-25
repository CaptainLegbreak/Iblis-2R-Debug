// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0D970;
struct Object_144B0D970
{
    char _unk0x00[0x28];
};

bool sub_0000000144B0DBC0(void*, int, void*, void*);   // 0x0000000144B0DBC0
void* sub_0000000144B10B70(void*);   // 0x0000000144B10B70
void sub_0000000144B10F10(void*);   // 0x0000000144B10F10

// 0x0000000144B0D970
bool sub_0000000144B0D970(void* pArg1, int nArg2, void* pArg3)
{
    Object_144B0D970 tLocal1;
    bool bLocal2 = sub_0000000144B0DBC0(pArg1, nArg2, pArg3, sub_0000000144B10B70(&tLocal1));
    sub_0000000144B10F10(&tLocal1);
    return bLocal2;
}
