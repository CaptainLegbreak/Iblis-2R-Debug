// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D6330;
struct Object_1409D6330
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0

// 0x00000001409D6330
int sub_00000001409D6330(Object_1409D6330* pArg1)
{
    int nLocal1 = sub_00000001409D54B0(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x914);
    return nLocal1 == 0 ? pArg1->n30 : -1;
}
