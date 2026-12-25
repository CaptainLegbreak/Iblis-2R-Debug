// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436017D0;
struct Object_1436017D0_1;
struct Object_1436017D0_1
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    unsigned int* p08;                      // 0x08
};
struct Object_1436017D0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140338CA0(void*);   // 0x0000000140338CA0
void* sub_00000001435FCC00(void*);   // 0x00000001435FCC00
void* sub_00000001436017D0(Object_1436017D0*, Object_1436017D0_1*, void*);   // 0x00000001436017D0

// 0x0000000143601350
bool sub_0000000143601350(Object_1436017D0* pArg1, void* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_1436017D0_1 tLocal1;
    sub_00000001436017D0(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    void* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
    {
    }
    else
    {
        void* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_1436017D0_1 tLocal4;
        sub_00000001436017D0(pArg1, &tLocal4, sub_00000001435FCC00(pLocal3));
        void** pLocal5 = (void**)sub_0000000140335550((void*)8, pLocal2);
        *pLocal5 = *(void**)sub_0000000140338CA0(pLocal3);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
