// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140728350;
struct Object_140728350_1;
struct Object_140728350_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140728350
{
    void* _unk0x00[2];
};

void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880

// 0x0000000140728350
int sub_0000000140728350(void* pArg1, int nArg2)
{
    Object_140728350 tLocal1;
    return ((Object_140728350_1*)sub_00000001415B6880(pArg1, &tLocal1, nArg2))->n04;
}
