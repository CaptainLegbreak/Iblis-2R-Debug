// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BC4A0;
struct Object_1419BC4A0_1;
struct Object_1419BC4A0_1
{
    char _unk0x00[0x10];
};
struct Object_1419BC4A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_00000001419BABE0(void*, void*);   // 0x00000001419BABE0
void* sub_00000001419BADE0(void*, void*);   // 0x00000001419BADE0
void sub_00000001419BCDC0(void*, void*, void*);   // 0x00000001419BCDC0
void* sub_00000001419BEDF0(void*);   // 0x00000001419BEDF0
void sub_00000001419C35B0();   // 0x00000001419C35B0
void sub_00000001419C3D60(void*, void*, void*);   // 0x00000001419C3D60
void* sub_00000001419C4D40(void*);   // 0x00000001419C4D40

// 0x00000001419BC4A0
void sub_00000001419BC4A0(Object_1419BC4A0* pArg1, void* pArg2)
{
    Object_1419BC4A0* pLocal1 = pArg1;
    Object_1419BC4A0_1** pLocal2 = (Object_1419BC4A0_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_1419BC4A0_1** pLocal4 = (Object_1419BC4A0_1**)(&pLocal1->n18);
    if (pArg2 > sub_00000001419C4D40(pArg1))
        sub_00000001419C35B0();
    void* pLocal5 = sub_00000001419BADE0(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_00000001419BCDC0(pArg1, *pLocal2, *pLocal3);
        void* pLocal6 = sub_00000001419BEDF0(pArg1);
        long long nLocal7 = *pLocal4 - *pLocal2;
        Object_1419BC4A0_1* pLocal8 = *pLocal2;
        sub_00000001419C3D60(pLocal6, pLocal8, (void*)nLocal7);
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_00000001419BABE0(pArg1, pLocal5);
}
