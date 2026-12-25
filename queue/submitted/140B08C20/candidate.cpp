// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B08C20;
struct Object_140B08C20_1;
struct Object_140B08C20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_140B08C20
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x34];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
};

int sub_0000000140A35960(void*, unsigned short, unsigned short, void*, void*, int, int);   // 0x0000000140A35960
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B08C20
int sub_0000000140B08C20(Object_140B08C20* pArg1, unsigned int nArg2, Object_140B08C20_1* pArg3)
{
    return sub_0000000140A35960(pArg1->p20, (unsigned short)nArg2, *(short*)((char*)&nArg2 + 2), &pArg3->n00, &pArg3->n02, pArg1->n5C, pArg1->n64);
}
