// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6B90;
struct Object_1434A6B90_1;
struct Object_1434A6B90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    void** p50;                             // 0x50
};
struct Object_1434A6B90
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};

unsigned short sub_00000001434A8220(int*, int, void*);   // 0x00000001434A8220

// 0x00000001434A6B90
int sub_00000001434A6B90(Object_1434A6B90_1* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    Object_1434A6B90 tLocal1;
    while (nArg4 == sub_00000001434A8220((int*)(tLocal1.p00 = &pArg1->p50[nArg2]), nArg3, &pArg1->n10))
    {
        ++nArg2;
    }
    return nArg2;
}
