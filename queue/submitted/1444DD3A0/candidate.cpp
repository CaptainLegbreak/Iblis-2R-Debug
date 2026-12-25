// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DD3A0;
struct Object_1444DD3A0
{
    char _unk0x00[0x30];
    double d30;                             // 0x30
    char _unk0x38[0x8];
    double d40;                             // 0x40
};

void* sub_00000001444DB130(void*, int);   // 0x00000001444DB130
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444DD3A0
int sub_00000001444DD3A0(void* pArg1, int nArg2)
{
    Object_1444DD3A0* pLocal1 = (Object_1444DD3A0*)sub_00000001444DB130(pArg1, nArg2);
    return pLocal1 && pLocal1->d40 > pLocal1->d30 && pLocal1->d40 >= 0.5 ? 1 : 0;
}
