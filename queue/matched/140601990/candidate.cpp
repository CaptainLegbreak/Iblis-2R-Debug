// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601990;
#pragma pack(push, 1)
struct Object_140601990
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
    int n3C;                                // 0x3C
};
#pragma pack(pop)

void* sub_0000000140605860(void*);   // 0x0000000140605860
bool sub_00000001406C4DD0(void*);   // 0x00000001406C4DD0

// 0x0000000140601990
int sub_0000000140601990(void* pArg1, unsigned char nArg2)
{
    Object_140601990* pLocal1 = (Object_140601990*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    if (nArg2)
        return pLocal1->n3C == 1 && sub_00000001406C4DD0(pLocal1->p34) ? 1 : 0;
    return pLocal1->n3C == 1 ? 1 : 0;
}
