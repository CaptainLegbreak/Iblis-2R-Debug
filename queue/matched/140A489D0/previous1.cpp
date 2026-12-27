// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(void*);   // 0x0000000140A3F7E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A40920(void*);   // 0x0000000140A40920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A489D0
void* sub_0000000140A489D0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return nullptr;
    if (sub_0000000140A3F7E0(pArg1) != 5)
        return nullptr;
    int nLocal1 = sub_0000000140A40920(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return sub_000000014040F000(nLocal2, nLocal1);
}
