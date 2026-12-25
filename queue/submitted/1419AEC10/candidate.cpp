// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AEC10;
struct Object_1419AEC10_1;
struct Object_1419AEC10_1
{
    char _unk0x00[0x4];
};
struct Object_1419AEC10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001419BAD20(void*, void*);   // 0x00000001419BAD20
void sub_00000001419BB1D0(void*, void*, void*, void*);   // 0x00000001419BB1D0
void sub_00000001419BCD70(void*, void*, void*);   // 0x00000001419BCD70
void* sub_00000001419BED90(void*);   // 0x00000001419BED90
void* sub_00000001419C2BE0(void*, void*, void*, void*);   // 0x00000001419C2BE0
void* sub_00000001419C2E60(void*, void*, void*, void*);   // 0x00000001419C2E60
void sub_00000001419C3590();   // 0x00000001419C3590
void* sub_00000001419C3740(void*, void*);   // 0x00000001419C3740
void sub_00000001419C3D20(void*, void*, void*);   // 0x00000001419C3D20
void* sub_00000001419C4CE0(void*);   // 0x00000001419C4CE0

// 0x00000001419AEC10
void sub_00000001419AEC10(Object_1419AEC10* pArg1, long long nArg2, void* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001419C4CE0(pArg1))
        sub_00000001419C3590();
    Object_1419AEC10* pLocal1 = pArg1;
    Object_1419AEC10_1** pLocal2 = (Object_1419AEC10_1**)(&pLocal1->n08);
    Object_1419AEC10_1** pLocal3 = (Object_1419AEC10_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001419BAD20(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001419BED90(pArg1);
    int* pLocal7 = (int*)sub_00000001419C3740(pLocal6, pLocal5);
    void* pLocal8 = &pLocal7[nLocal4];
    void* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = sub_00000001419C2BE0(pArg1, pLocal8, (void*)(nArg2 - nLocal4), pArg3);
        sub_00000001419C2E60(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_00000001419BCD70(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_00000001419BED90(pArg1);
        sub_00000001419C3D20(pLocal10, pLocal7, pLocal5);
    }
    sub_00000001419BB1D0(pArg1, pLocal7, (void*)nArg2, pLocal5);
}
