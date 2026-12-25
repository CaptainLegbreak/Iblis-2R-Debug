// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_1430C3630;
struct Object_1430C0550_Arg11;
struct Object_1430C0770;
struct Arg_1430C3630
{
    Arg_1430C3630(void*);   // 0x00000001430C3630
    Arg_1430C3630(const Arg_1430C3630&);
    char _unk0x00[0x30];
};
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_1430C0770
{
    char _unk0x00[0x1E8];
    int n1E8;                               // 0x1E8
};

void sub_0000000142C9C910(void*);   // 0x0000000142C9C910
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, Arg_1430C3630, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550

// 0x00000001430C0770
void* sub_00000001430C0770(Object_1430C0770* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8, void* pArg9, unsigned char nArg10, void* pArg11, void* pArg12, unsigned char nArg13, unsigned char nArg14)
{
    sub_00000001430C0550(pArg1, pArg2, pArg3, nArg5, nArg6, nArg7, pArg8, pArg9, nArg10, Arg_1430C3630(pArg11), *(Object_1430C0550_Arg11*)pArg12, nArg13, nArg14);
    pArg1->n1E8 = nArg4;
    Object_1430C0770* pLocal1 = pArg1;
    sub_0000000142C9C910(pArg11);
    return pLocal1;
}
