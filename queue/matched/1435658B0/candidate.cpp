// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539490;
struct Object_1435658B0;
struct Object_143565CA0;
struct Object_143565CA0_2;
struct Object_1435658B0
{
    char _unk0x00[0x18];
};
struct Object_143565CA0_2
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    unsigned int* p08;                      // 0x08
};
struct Object_143565CA0
{
    void* p00;                              // 0x00
    Object_1435658B0* p08;                  // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143565CA0(Object_143565CA0*, Object_143565CA0_2*, Object_143539490*);   // 0x0000000143565CA0
void* sub_0000000143565DE0(void*);   // 0x0000000143565DE0
void* sub_0000000143565FB0(void*, void*);   // 0x0000000143565FB0
void* sub_0000000143566600(void*, int);   // 0x0000000143566600
void* sub_00000001435668F0(void*);   // 0x00000001435668F0

// 0x00000001435658B0
bool sub_00000001435658B0(Object_143565CA0* pArg1, Object_143539490* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_143565CA0_2 tLocal1;
    sub_0000000143565CA0(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_1435658B0* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
        sub_0000000143566600(pLocal2, 0);
    else
    {
        Object_1435658B0* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_143565CA0_2 tLocal4;
        sub_0000000143565CA0(pArg1, &tLocal4, (Object_143539490*)sub_00000001435668F0(pLocal3));
        sub_0000000143566600(pLocal2, 0);
        void* pLocal5 = sub_0000000140335550((void*)24, pLocal2);
        sub_0000000143565FB0(pLocal5, sub_0000000143565DE0(pLocal3));
        sub_0000000143566600(pLocal3, 0);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
