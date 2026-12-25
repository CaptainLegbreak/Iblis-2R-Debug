// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140557A80;
struct Object_140557A80
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001404430A0(void*);   // 0x00000001404430A0
bool sub_0000000140554CA0(void*);   // 0x0000000140554CA0
void sub_0000000140557F30(void*, void*);   // 0x0000000140557F30
void* sub_000000014055BFB0(void*);   // 0x000000014055BFB0
void sub_000000014055D3A0(void*);   // 0x000000014055D3A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140557A80
void* sub_0000000140557A80(Object_140557A80* pArg1, void* pArg2)
{
    sub_00000001404430A0(&pArg1->n00);
    if (!sub_0000000140554CA0(pArg2))
        sub_0000000140557F30(&pArg1->n00, sub_000000014055BFB0(pArg2));
    sub_000000014055D3A0(pArg2);
    return pArg1;
}
