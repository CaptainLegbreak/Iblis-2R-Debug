// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074F420;
struct Object_14074F420
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};

int sub_00000001404B8890(void*, int, void*, void*, unsigned char);   // 0x00000001404B8890

// 0x000000014074F420
bool sub_000000014074F420(void* pArg1, void* pArg2, int nArg3)
{
    Object_14074F420 tLocal1 = {};
    void* pLocal2;
    return pArg2 && sub_00000001404B8890(pArg2, 1, &pLocal2, &tLocal1, nArg3 == 0) && tLocal1.ac00[0];
}
