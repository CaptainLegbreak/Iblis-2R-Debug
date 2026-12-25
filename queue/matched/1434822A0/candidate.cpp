// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434822A0;
struct Object_1434822A0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

char sub_00000001434819E0(int);   // 0x00000001434819E0
void sub_0000000143483B70(void*, int, unsigned char, int, void*);   // 0x0000000143483B70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434822A0
void sub_00000001434822A0(Object_1434822A0* pArg1, unsigned int nArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434819E0(*pArg4))
        return;
    if (nArg2 > 0x10FFFF)
    {
        *pArg4 = 1;
        return;
    }
    sub_0000000143483B70(pArg1->p48, nArg2, 1, nArg3, pArg4);
}
