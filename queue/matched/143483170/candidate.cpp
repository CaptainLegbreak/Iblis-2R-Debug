// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483170;
struct Object_143483170
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

char sub_00000001434819E0(int);   // 0x00000001434819E0
void sub_0000000143483B70(void*, int, unsigned char, int, void*);   // 0x0000000143483B70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143483170
void sub_0000000143483170(Object_143483170* pArg1, int nArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434819E0(*pArg4))
        return;
    if ((nArg2 & 0xFFFFFC00) != 0xD800)
    {
        *pArg4 = 1;
        return;
    }
    sub_0000000143483B70(pArg1->p48, nArg2, 0, nArg3, pArg4);
}
