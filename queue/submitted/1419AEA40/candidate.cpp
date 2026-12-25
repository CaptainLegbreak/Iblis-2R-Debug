// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AEA40;
struct Object_1419AEA40_1;
struct Object_1419AEA40_2;
struct Object_1419AEA40_2
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_1419AEA40_1
{
    char _unk0x00[0x18];
};
struct Object_1419AEA40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_1419AEA40_1* p18;                // 0x18
};

void sub_00000001419AF230(void*, void*, void*);   // 0x00000001419AF230
void sub_00000001419BCE60(void*, void*, void*);   // 0x00000001419BCE60
void sub_00000001419C1870(void*, void*, void*);   // 0x00000001419C1870
void* sub_00000001419C2CD0(void*, void*, void*, unsigned char);   // 0x00000001419C2CD0

// 0x00000001419AEA40
void sub_00000001419AEA40(Object_1419AEA40* pArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_1419AEA40* pLocal1 = pArg1;
    Object_1419AEA40_1** pLocal2 = (Object_1419AEA40_1**)(&pLocal1->n08);
    Object_1419AEA40_1** pLocal3 = (Object_1419AEA40_1**)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        Object_1419AEA40_1* pLocal5 = &(*pLocal2)[nArg2];
        sub_00000001419C1870(pArg1, pLocal5, *pLocal3);
        sub_00000001419BCE60(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_1419AEA40_2 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            sub_00000001419AF230(pArg1, (void*)nArg2, pArg3);
            return;
        }
        Object_1419AEA40_1* pLocal7 = *pLocal3;
        *pLocal3 = (Object_1419AEA40_1*)sub_00000001419C2CD0(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_00000001419C1870(pArg1, pLocal7, pLocal7);
    }
}
