// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143595A30;
struct Object_143595A30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
};

void sub_000000014352F4C0(void*, int);   // 0x000000014352F4C0
void sub_0000000143560CF0(void*, int);   // 0x0000000143560CF0
void* sub_0000000143595500(void*, void*, void*);   // 0x0000000143595500
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143595A30
void* sub_0000000143595A30(Object_143595A30* pArg1, Object_143595A30* pArg2)
{
    if (pArg2 == pArg1)
        return pArg1;
    sub_000000014352F4C0(pArg1->p08, pArg1->n10);
    sub_0000000143560CF0(pArg1, pArg2->n10);
    pArg1->p08 = sub_0000000143595500(pArg1->p08, pArg2->p08, (void*)(unsigned long long)pArg2->n10);
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
