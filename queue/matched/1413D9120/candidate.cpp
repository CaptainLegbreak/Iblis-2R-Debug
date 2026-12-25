// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413D9120;
struct Object_1413D9120
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};

void ReleaseManifest_Internal(int);   // 0x0000000142B21360

// 0x00000001413D9120
void sub_00000001413D9120(Object_1413D9120* pArg1)
{
    ReleaseManifest_Internal(pArg1->nB8);
}
