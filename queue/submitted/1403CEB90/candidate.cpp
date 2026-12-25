// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403CEB90;
struct Object_1403CEB90_1;
struct Object_1403CEB90_1
{
    char _unk0x00[0x18];
    Object_1403CEB90* p18;                  // 0x18
    Object_1403CEB90* p20;                  // 0x20
};
struct Object_1403CEB90
{
    char _unk0x00[0x1];
};

void sub_00000001403C89F0(void*, void*);   // 0x00000001403C89F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403CEB90
void sub_00000001403CEB90(Object_1403CEB90_1* pArg1, long long nArg2)
{
    if (nArg2 * 16 > (char*)pArg1->p20 - (char*)pArg1->p18)
        sub_00000001403C89F0(pArg1, (void*)nArg2);
}
