// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B5BB0;
struct Object_1444B5BB0_1;
struct Object_1444B5BB0_1
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0x6];
};
struct Object_1444B5BB0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};

void sub_00000001444AF300(void*, void*, void*, int, int, int, unsigned char, void*);   // 0x00000001444AF300
void sub_00000001444AFDD0(void*, void*, void*, int, int, unsigned char);   // 0x00000001444AFDD0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444B3B40(void*, void*, void*, int, int, unsigned char, int);   // 0x00000001444B3B40
void sub_00000001444B5260(void*, void*);   // 0x00000001444B5260

// 0x00000001444B5BB0
void sub_00000001444B5BB0(Object_1444B5BB0* pArg1, void* pArg2, void* pArg3, Object_1444B5BB0_1** pArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, void* pArg9)
{
    void* pLocal1 = pArg3;
    sub_00000001444AFDD0(pArg1, pArg2, pLocal1, nArg5, nArg6, nArg8);
    sub_00000001444B3B40(pArg1, pArg3, pArg9, nArg5, nArg6, nArg8, nArg7);
    sub_00000001444AF300(pArg1, pArg3, pArg4, nArg7, nArg5, nArg6, nArg8, pArg9);
    if (nArg7 != 0)
    {
        sub_00000001444B5260(&pArg1->n28E10, pArg3);
        (*pArg4)->n08 = 127;
        ++*pArg4;
    }
}
