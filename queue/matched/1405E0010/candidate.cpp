// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E0010;
struct Object_1405E0010
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001405E0010
void sub_00000001405E0010(void* pArg1, unsigned char* pArg2, void* pArg3)
{
    Object_1405E0010* pLocal1 = (Object_1405E0010*)sub_00000001405E4700(pArg1, 32);
    if (pLocal1)
    {
        common_fsopen(pArg2, &pLocal1->n01, pArg3);
        return;
    }
    pArg2[0] = 0;
}
