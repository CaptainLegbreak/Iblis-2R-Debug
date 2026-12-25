// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A7F770;
struct UNIT;
struct Object_140A7F770
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(void*);   // 0x0000000140A3F7E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A40920(void*);   // 0x0000000140A40920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A7F770
int sub_0000000140A7F770(unsigned char nArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 4)
        return 0;
    if (sub_0000000140A3F7E0(pArg2) != 7)
        return 0;
    if (sub_0000000140A40920(pArg2) < 0)
        return 0;
    Object_140A7F770* pLocal1 = (Object_140A7F770*)sub_000000014040F100(nArg1, sub_0000000140A40920(pArg2));
    if (!pLocal1)
        return 0;
    if (pLocal1->n30 <= 0)
        return 0;
    return 1;
}
