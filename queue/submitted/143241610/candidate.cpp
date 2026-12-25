// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241610;
struct Object_143241610
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x10];
    unsigned long long n28;                 // 0x28
    char _unk0x30[0x8];
    long long n38;                          // 0x38
};

void sub_0000000143241410(void*, int);   // 0x0000000143241410
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143241610
void* sub_0000000143241610(Object_143241610* pArg1, unsigned long long nArg2)
{
    do
    {
    } while (0);
    if (nArg2 >= pArg1->n28)
    {
        sub_0000000143241410(pArg1->p08, 130);
        nArg2 = 0;
    }
    long long nLocal1 = nArg2 * pArg1->n10 + pArg1->n38;
    return (void*)nLocal1;
}
