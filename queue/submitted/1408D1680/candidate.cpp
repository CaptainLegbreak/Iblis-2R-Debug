// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D1680;
struct Object_1408D1680
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140355020(void*);   // 0x0000000140355020
// iblis: differs its result is used here
bool sub_00000001408D0330(void*);   // 0x00000001408D0330
void sub_00000001408D25C0(void*, void*);   // 0x00000001408D25C0
void* sub_00000001408D6270(void*);   // 0x00000001408D6270

// 0x00000001408D1680
void* sub_00000001408D1680(Object_1408D1680* pArg1, int nArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_00000001408D0330(&nArg2))
        sub_00000001408D25C0(&pArg1->n00, sub_00000001408D6270(&nArg2));
    return pArg1;
}
