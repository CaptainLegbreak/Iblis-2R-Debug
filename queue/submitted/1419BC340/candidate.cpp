// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BC340;
struct Object_1419BC340_1;
struct Object_1419BC340_1
{
    char _unk0x00[0x4];
};
struct Object_1419BC340
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_00000001419BAB20(void*, void*);   // 0x00000001419BAB20
void* sub_00000001419BAD20(void*, void*);   // 0x00000001419BAD20
void sub_00000001419BCD70(void*, void*, void*);   // 0x00000001419BCD70
void* sub_00000001419BED90(void*);   // 0x00000001419BED90
void sub_00000001419C3590();   // 0x00000001419C3590
void sub_00000001419C3D20(void*, void*, void*);   // 0x00000001419C3D20
void* sub_00000001419C4CE0(void*);   // 0x00000001419C4CE0

// 0x00000001419BC340
void sub_00000001419BC340(Object_1419BC340* pArg1, void* pArg2)
{
    Object_1419BC340* pLocal1 = pArg1;
    Object_1419BC340_1** pLocal2 = (Object_1419BC340_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_1419BC340_1** pLocal4 = (Object_1419BC340_1**)(&pLocal1->n18);
    if (pArg2 > sub_00000001419C4CE0(pArg1))
        sub_00000001419C3590();
    void* pLocal5 = sub_00000001419BAD20(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_00000001419BCD70(pArg1, *pLocal2, *pLocal3);
        void* pLocal6 = sub_00000001419BED90(pArg1);
        long long nLocal7 = *pLocal4 - *pLocal2;
        Object_1419BC340_1* pLocal8 = *pLocal2;
        sub_00000001419C3D20(pLocal6, pLocal8, (void*)nLocal7);
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_00000001419BAB20(pArg1, pLocal5);
}
