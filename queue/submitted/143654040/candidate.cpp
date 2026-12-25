// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654040;
struct Object_143654040_1;
struct Object_143654040_1
{
    char _unk0x00[0x10];
};
struct Object_143654040
{
    char _unk0x00[0x8];
    Object_143654040_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419D2120(void*);   // 0x00000001419D2120
void* sub_00000001436542A0(void*);   // 0x00000001436542A0
void* sub_0000000143654440(void*, int, int, void*);   // 0x0000000143654440
void sub_0000000143654940(void*, unsigned int);   // 0x0000000143654940

// 0x0000000143654040
void* sub_0000000143654040(Object_143654040* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143654940(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = *(void**)sub_00000001436542A0(pArg4);
    int nLocal3 = *(int*)sub_00000001419D2120(pArg3);
    int nLocal4 = *(int*)sub_00000001419D2120(pArg2);
    void* pLocal5 = sub_0000000143654440(pLocal1, nLocal4, nLocal3, pLocal2);
    ++pArg1->n10;
    return pLocal5;
}
