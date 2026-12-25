// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141441E50;
struct Object_141441E50
{
    char _unk0x00[0x4A4];
    int n4A4;                               // 0x4A4
    int n4A8;                               // 0x4A8
    int n4AC;                               // 0x4AC
    int n4B0;                               // 0x4B0
};

int sub_00000001413AD830(void*);   // 0x00000001413AD830

// 0x0000000141441E50
bool sub_0000000141441E50(Object_141441E50* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001413AD830(pArg2);
    return nLocal1 == pArg1->n4A4 || nLocal1 == pArg1->n4A8 || nLocal1 == pArg1->n4AC || nLocal1 == pArg1->n4B0;
}
