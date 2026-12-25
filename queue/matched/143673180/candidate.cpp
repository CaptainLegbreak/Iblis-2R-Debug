// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143673180;
struct Object_143673180_1;
struct Object_143673180_2;
struct Object_143673D40;
struct Object_143673180_2
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};
struct Object_143673180_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143673180
{
    char _unk0x00[0x18A];
    unsigned char n18A;                     // 0x18A
};

int sub_0000000143670F10(void*, void*);   // 0x0000000143670F10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143672AB0(void*, void*);   // 0x0000000143672AB0
void sub_0000000143673D40(Object_143673D40*, int);   // 0x0000000143673D40
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143688C00(void*, void*);   // 0x0000000143688C00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143673180
int sub_0000000143673180(Object_143673180* pArg1, Object_143673180_1* pArg2, void* pArg3)
{
    if (pArg1->n18A)
        return 8;
    int nLocal1 = sub_0000000143670F10(pArg1, pArg2);
    if (nLocal1 == 0)
    {
        Object_143673180_2* pLocal2 = (Object_143673180_2*)(&pArg2->nF0);
        sub_0000000143688C00(pArg2, nullptr);
        sub_0000000143673D40((Object_143673D40*)pArg2, 12);
        sub_0000000143672AB0(pArg2, pArg3);
        pLocal2->n74 |= 1;
    }
    return nLocal1;
}
