// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110C890;
struct Object_14110C890_1;
struct Object_14110C890_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14110C890
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001410F1100(void*);   // 0x00000001410F1100
void* sub_00000001410F12E0(void*);   // 0x00000001410F12E0
void* sub_000000014110D620(void*, void*);   // 0x000000014110D620
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014110C890
void* sub_000000014110C890(Object_14110C890* pArg1, Object_14110C890_1* pArg2)
{
    pArg1->p00 = *(void**)sub_00000001410F1100(&pArg2->n00);
    sub_000000014110D620(&pArg1->n08, sub_00000001410F12E0(&pArg2->n08));
    return pArg1;
}
