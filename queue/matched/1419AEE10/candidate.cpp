// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AEE10;
struct Object_1419AEE10_1;
struct Object_1419AEE10_2;
struct Object_1419AEE10_2
{
    char _unk0x00[0x10];
};
struct Object_1419AEE10_1
{
    char _unk0x00[0x10];
};
struct Object_1419AEE10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001419BADE0(void*, void*);   // 0x00000001419BADE0
void sub_00000001419BB320(void*, void*, void*, void*);   // 0x00000001419BB320
void sub_00000001419BCDC0(void*, void*, void*);   // 0x00000001419BCDC0
void* sub_00000001419BEDF0(void*);   // 0x00000001419BEDF0
void* sub_00000001419C2C30(void*, void*, void*, unsigned char);   // 0x00000001419C2C30
void* sub_00000001419C2ED0(void*, void*, void*, void*);   // 0x00000001419C2ED0
void sub_00000001419C35B0();   // 0x00000001419C35B0
void* sub_00000001419C3770(void*, void*);   // 0x00000001419C3770
void sub_00000001419C3D60(void*, void*, void*);   // 0x00000001419C3D60
void* sub_00000001419C4D40(void*);   // 0x00000001419C4D40

// 0x00000001419AEE10
void sub_00000001419AEE10(Object_1419AEE10* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001419C4D40(pArg1))
        sub_00000001419C35B0();
    Object_1419AEE10* pLocal1 = pArg1;
    Object_1419AEE10_1** pLocal2 = (Object_1419AEE10_1**)(&pLocal1->n08);
    Object_1419AEE10_1** pLocal3 = (Object_1419AEE10_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001419BADE0(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001419BEDF0(pArg1);
    Object_1419AEE10_2* pLocal7 = (Object_1419AEE10_2*)sub_00000001419C3770(pLocal6, pLocal5);
    Object_1419AEE10_2* pLocal8 = &pLocal7[nLocal4];
    Object_1419AEE10_2* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = (Object_1419AEE10_2*)sub_00000001419C2C30(pArg1, pLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_00000001419C2ED0(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_00000001419BCDC0(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_00000001419BEDF0(pArg1);
        sub_00000001419C3D60(pLocal10, pLocal7, pLocal5);
    }
    sub_00000001419BB320(pArg1, pLocal7, (void*)nArg2, pLocal5);
}
