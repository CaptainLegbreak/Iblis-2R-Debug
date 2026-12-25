// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143177300;
struct Object_143177300_1;
struct Object_143177300_1
{
    char _unk0x00[0x18];
};
struct Object_143177300
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014316D920(void*);   // 0x000000014316D920
void* sub_0000000143177520(void*);   // 0x0000000143177520
bool sub_000000014317F0F0(void*, void*, void*);   // 0x000000014317F0F0

// 0x0000000143177300
void* sub_0000000143177300(Object_143177300* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
    void* pLocal3 = (char*)sub_000000014316D920(pArg1) - 24;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal2 = 1;
        bLocal1 = sub_000000014317F0F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_000000014317F0F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal2 || bLocal1)
    {
        pLocal3 = sub_000000014316D920(pArg1);
        Object_143177300_1* pLocal4 = (Object_143177300_1*)sub_0000000140335550((void*)24, pLocal3);
        *pLocal4 = *(Object_143177300_1*)sub_0000000143177520(pArg2);
        ++pArg1->n08;
    }
    return pLocal3;
}
