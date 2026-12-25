// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_1419AAB00;
struct Object_1419AAB00_1;
struct Object_1419AAB00_1
{
    char _unk0x00;
};
struct Object_1419AAB00
{
    unsigned char n00;                      // 0x00
};
struct Object_140590EC0
{
    void* _unk0x00[3];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_0000000140883AD0(void*, void*);   // 0x0000000140883AD0
void* sub_00000001419AA530(void*, unsigned char, void*);   // 0x00000001419AA530
void sub_00000001419AB780(void*, void*);   // 0x00000001419AB780
void* sub_00000001419ACDE0(void*);   // 0x00000001419ACDE0
void sub_00000001419ADEC0(void*, void*, void*, unsigned char);   // 0x00000001419ADEC0
void sub_00000001419B4900(void*);   // 0x00000001419B4900
void* sub_00000001419BED30(void*);   // 0x00000001419BED30

// 0x00000001419AAB00
void* sub_00000001419AAB00(Object_1419AAB00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419AAB00* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001419AA530(pLocal1, nLocal2, pArg4);
    unsigned char nLocal3;
    sub_0000000140883AD0(&nLocal3, sub_00000001419BED30(pArg1));
    void* pLocal4 = &nLocal3;
    Object_140590EC0 tLocal5;
    sub_0000000140590760(&tLocal5, pLocal4, &pArg1->n00);
    sub_00000001419AB780(pArg2, pArg3);
    Object_1419AAB00_1 tLocal6 = {};
    unsigned char nLocal7;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10 = sub_00000001419ACDE0(pArg3);
    void* pLocal11 = sub_00000001419ACDE0(pArg2);
    sub_00000001419ADEC0(pArg1, pLocal11, pLocal10, nLocal9);
    sub_0000000140592340((void**)(&tLocal5));
    sub_0000000140590EC0(&tLocal5);
    sub_00000001419B4900(pArg2);
    sub_00000001419B4900(pArg3);
    return pArg1;
}
