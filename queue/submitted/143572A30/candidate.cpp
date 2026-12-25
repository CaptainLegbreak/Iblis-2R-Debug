// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143572A30;
struct Object_143572EA0;
struct Object_143572EA0_2;
struct Object_143572A30
{
    char _unk0x00[0x30];
};
struct Object_143572EA0_2
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    unsigned int* p08;                      // 0x08
};
struct Object_143572EA0
{
    void* p00;                              // 0x00
    Object_143572A30* p08;                  // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143572EA0(Object_143572EA0*, Object_143572EA0_2*, void*);   // 0x0000000143572EA0
void* sub_00000001435730D0(void*);   // 0x00000001435730D0
void* sub_0000000143573280(void*, void*);   // 0x0000000143573280
void* sub_0000000143574210(void*, int);   // 0x0000000143574210
void* sub_00000001435744E0(void*);   // 0x00000001435744E0

// 0x0000000143572A30
bool sub_0000000143572A30(Object_143572EA0* pArg1, void* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_143572EA0_2 tLocal1;
    sub_0000000143572EA0(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_143572A30* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
        sub_0000000143574210(pLocal2, 0);
    else
    {
        Object_143572A30* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_143572EA0_2 tLocal4;
        sub_0000000143572EA0(pArg1, &tLocal4, sub_00000001435744E0(pLocal3));
        sub_0000000143574210(pLocal2, 0);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal2);
        sub_0000000143573280(pLocal5, sub_00000001435730D0(pLocal3));
        sub_0000000143574210(pLocal3, 0);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
