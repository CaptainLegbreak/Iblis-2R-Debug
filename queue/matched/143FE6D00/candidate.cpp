// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE6D00;
struct Object_143FE6D00_1;
struct Object_143FE6D00_1
{
    char _unk0x00[0x80];
};
struct Object_143FE6D00
{
    Object_143FE6D00_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143FE6E00(void*);   // 0x0000000143FE6E00
void* sub_0000000143FE7F70(void*, void*);   // 0x0000000143FE7F70
void sub_0000000143FEB070(void*, void*);   // 0x0000000143FEB070

// 0x0000000143FE6D00
void* sub_0000000143FE6D00(Object_143FE6D00* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143FEB070(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FE6D00_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)128, pLocal1);
    void* pLocal3 = sub_0000000143FE6E00(pArg2);
    sub_0000000143FE7F70(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
