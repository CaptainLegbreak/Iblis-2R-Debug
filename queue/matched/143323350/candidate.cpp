// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143323350;
struct Object_143323350
{
    unsigned char n00;                      // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143323BB0(void*);   // 0x0000000143323BB0

// 0x0000000143323350
void* sub_0000000143323350(Object_143323350* pArg1, void** pArg2)
{
    sub_0000000140387B90(&pArg1->n00, sub_0000000143323BB0(pArg2) ? *pArg2 : gszEmptyAssertText);
    return pArg1;
}
