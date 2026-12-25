// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A0920;
struct Object_1436A0920_1;
struct Object_1436A0920_2;
struct Object_1436A0920_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1436A0920_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1436A0920
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

int sub_00000001436A04A0(void*, void*);   // 0x00000001436A04A0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436A05A0(void*, void*, int);   // 0x00000001436A05A0

// 0x00000001436A0920
int sub_00000001436A0920(void* pArg1, Object_1436A0920_1* pArg2, void* pArg3, void* pArg4)
{
    Object_1436A0920* pLocal1 = (Object_1436A0920*)(&pArg2->n10);
    Object_1436A0920_2* pLocal2 = (Object_1436A0920_2*)(&pLocal1->n08);
    pLocal2->p00 = pArg3;
    pLocal2->n08 = (int)pArg4;
    if (pLocal1->n00 == 3)
        return sub_00000001436A04A0(pArg1, pLocal1);
    return sub_00000001436A05A0(pArg1, pArg2, 2);
}
