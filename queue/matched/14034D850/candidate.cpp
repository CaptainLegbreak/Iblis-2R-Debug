// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034D850;
struct Object_14034D850
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000143777530(void*, void*, void*);   // 0x0000000143777530
void sub_0000000143777CD0(void*);   // 0x0000000143777CD0
void sub_0000000143777E20(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014034D850
void sub_000000014034D850(Object_14034D850* pArg1, void** pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777530((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    sub_0000000143777E20(pArg1);
}
