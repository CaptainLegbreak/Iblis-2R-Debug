// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AE500;
struct Object_1419AE500_1;
struct Object_1419AE500_1
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_1419AE500
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int* p18;                               // 0x18
};

void sub_00000001419AEC10(void*, void*, void*);   // 0x00000001419AEC10
void sub_00000001419BCD70(void*, void*, void*);   // 0x00000001419BCD70
void sub_00000001419C15D0(void*, void*, void*);   // 0x00000001419C15D0
void* sub_00000001419C2BE0(void*, void*, void*, void*);   // 0x00000001419C2BE0

// 0x00000001419AE500
void sub_00000001419AE500(Object_1419AE500* pArg1, unsigned long long nArg2, void* pArg3)
{
    Object_1419AE500* pLocal1 = pArg1;
    int** pLocal2 = (int**)(&pLocal1->n08);
    int** pLocal3 = (int**)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        int* pLocal5 = &(*pLocal2)[nArg2];
        sub_00000001419C15D0(pArg1, pLocal5, *pLocal3);
        sub_00000001419BCD70(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_1419AE500_1 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            sub_00000001419AEC10(pArg1, (void*)nArg2, pArg3);
            return;
        }
        int* pLocal7 = *pLocal3;
        *pLocal3 = (int*)sub_00000001419C2BE0(pArg1, pLocal7, (void*)(nArg2 - nLocal4), pArg3);
        sub_00000001419C15D0(pArg1, pLocal7, pLocal7);
    }
}
