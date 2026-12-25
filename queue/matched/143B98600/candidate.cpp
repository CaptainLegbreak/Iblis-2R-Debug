// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct Object_143B941B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000143B987C0(Object_143B941B0*, int*, int*, int*);   // 0x0000000143B987C0
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
int sub_0000000143B99F40(void*, void*, int);   // 0x0000000143B99F40
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0

// 0x0000000143B98600
void* sub_0000000143B98600(Object_143B941B0* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5)
{
    if (!sub_0000000143B987C0(pArg1, &pArg1->n00, &pArg1->n04, &pArg1->n08))
        return nullptr;
    *pArg2 = pArg1->n00;
    *pArg3 = pArg1->n04;
    if (pArg4)
        *pArg4 = pArg1->n08;
    if (!sub_0000000143B98A80(pArg1->n08, pArg1->n00, pArg1->n04, 0))
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    void* pLocal1 = sub_0000000143B98BF0(pArg1->n08, pArg1->n00, pArg1->n04, 0);
    if (!pLocal1)
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    sub_0000000143B99F40(pArg1, pLocal1, pArg1->n08 * pArg1->n00 * pArg1->n04);
    if (nArg5 != 0 && nArg5 != pArg1->n08)
    {
        pLocal1 = sub_0000000143B9A1F0(pLocal1, pArg1->n08, nArg5, pArg1->n00, pArg1->n04);
        if (!pLocal1)
            return pLocal1;
    }
    return pLocal1;
}
