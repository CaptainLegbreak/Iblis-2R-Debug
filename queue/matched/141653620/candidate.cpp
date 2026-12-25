// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354060;
struct Object_141653620;
struct Object_141653620_1;
struct Object_141653620_1
{
    char _unk0x00[0x60];
};
struct Object_141653620
{
    Object_141653620_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000141680390(void*, void*);   // 0x0000000141680390

// 0x0000000141653620
void* sub_0000000141653620(Object_141653620* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141680390(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141653620_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140354060* pLocal2 = (Object_140354060*)sub_0000000140335550((void*)96, pLocal1);
    sub_0000000140354060(pLocal2, nullptr, (void*)0x400, nullptr);
    ++pArg1->n08;
    return pLocal1;
}
