// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143961F30;
struct Object_143961F30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
int sub_0000000143958EE0(void*);   // 0x0000000143958EE0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x0000000143961F30
void* sub_0000000143961F30(Object_143961F30* pArg1, void* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p20 = pArg2;
    pArg1->n28 = sub_0000000143958EE0(pArg1->p20);
    pArg1->n2C = -1;
    pArg1->n30 = 0;
    sub_0000000140885C30(&pArg1->n38);
    sub_000000014395F6F0(&pArg1->n60, 1);
    return pArg1;
}
