// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144856D30;
struct Object_144856D30
{
    unsigned char n00;                      // 0x00
};

void sub_0000000144838F80(void*, int, void*);   // 0x0000000144838F80
void* sub_000000014483B410(void*);   // 0x000000014483B410
bool sub_00000001448551E0(void*);   // 0x00000001448551E0

// 0x0000000144856D30
void sub_0000000144856D30(Object_144856D30* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001448551E0(&pArg1->n00))
    {
        Object_144856D30* pLocal1 = pArg1;
        sub_0000000144838F80(pLocal1, nArg2, sub_000000014483B410(pArg3));
    }
}
