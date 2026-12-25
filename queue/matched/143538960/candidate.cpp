// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143538960;
struct Object_143538D10;
struct Object_143538D10_2;
struct Object_143539490;
struct Object_143538960
{
    char _unk0x00[0x28];
};
struct Object_143538D10_2
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    unsigned int* p08;                      // 0x08
};
struct Object_143538D10
{
    void* p00;                              // 0x00
    Object_143538960* p08;                  // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143538D10(Object_143538D10*, Object_143538D10_2*, Object_143539490*);   // 0x0000000143538D10
void* sub_0000000143538E30(void*);   // 0x0000000143538E30
void* sub_0000000143538F00(void*, void*);   // 0x0000000143538F00
void* sub_00000001435394D0(void*, int);   // 0x00000001435394D0
void* sub_0000000143539780(void*);   // 0x0000000143539780

// 0x0000000143538960
bool sub_0000000143538960(Object_143538D10* pArg1, Object_143539490* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_143538D10_2 tLocal1;
    sub_0000000143538D10(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_143538960* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
        sub_00000001435394D0(pLocal2, 0);
    else
    {
        Object_143538960* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_143538D10_2 tLocal4;
        sub_0000000143538D10(pArg1, &tLocal4, (Object_143539490*)sub_0000000143539780(pLocal3));
        sub_00000001435394D0(pLocal2, 0);
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal2);
        sub_0000000143538F00(pLocal5, sub_0000000143538E30(pLocal3));
        sub_00000001435394D0(pLocal3, 0);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
