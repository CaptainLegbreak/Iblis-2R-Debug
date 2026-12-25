// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E8610;
struct Object_1451E8610
{
    void* _unk0x00[2];
};

bool sub_00000001451E8540(void*, void*, void*, int, int);   // 0x00000001451E8540

// 0x00000001451E8610
void* sub_00000001451E8610(Object_1451E8610* pArg1, void* pArg2, int nArg3)
{
    Object_1451E8610 tLocal1 = {};
    sub_00000001451E8540(pArg2, &tLocal1, &tLocal1, 5, 5);
    *pArg1 = tLocal1;
    return pArg1;
}
