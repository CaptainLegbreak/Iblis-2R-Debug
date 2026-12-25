// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_1419B3B90;
struct Object_1419B3B90_1;
struct Object_1419B3B90_2;
struct Object_1419B3B90_3;
struct Object_1419B3B90_3
{
    char _unk0x00[0x10];
};
struct Object_1419B3B90_2
{
    char _unk0x00[0x8];
    Object_1419B3B90_3* p08;                // 0x08
    Object_1419B3B90_3* p10;                // 0x10
};
struct Object_1419B3B90_1
{
    char _unk0x00;
};
struct Object_1419B3B90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140590EC0
{
    void* _unk0x00[3];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_00000001419AA8F0(void*, void*);   // 0x00000001419AA8F0
void* sub_00000001419AACA0(void*, unsigned char, void*);   // 0x00000001419AACA0
void* sub_00000001419AF600(void*, void*, void*, void*);   // 0x00000001419AF600
void sub_00000001419B49F0(void*);   // 0x00000001419B49F0
void sub_00000001419BABE0(void*, void*);   // 0x00000001419BABE0
void* sub_00000001419BEDF0(void*);   // 0x00000001419BEDF0
void* sub_00000001419BEE20(void*);   // 0x00000001419BEE20
void* sub_00000001419C53F0(void*, void*);   // 0x00000001419C53F0

// 0x00000001419B3B90
void* sub_00000001419B3B90(Object_1419B3B90* pArg1, Object_1419B3B90_2* pArg2)
{
    Object_1419B3B90* pLocal1 = pArg1;
    Object_1419B3B90_1 tLocal2;
    void* pLocal3 = sub_00000001419C53F0(&tLocal2, sub_00000001419BEE20(pArg2));
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    sub_00000001419AACA0(pLocal1, nLocal5, pLocal3);
    unsigned char nLocal6;
    sub_00000001419AA8F0(&nLocal6, sub_00000001419BEDF0(pArg1));
    void* pLocal7 = &nLocal6;
    Object_1419B3B90* pLocal8 = pArg1;
    Object_1419B3B90_2* pLocal9 = pArg2;
    Object_1419B3B90_3* pLocal10 = pLocal9->p08;
    Object_1419B3B90_3* pLocal11 = pLocal9->p10;
    Object_140590EC0 tLocal12;
    sub_0000000140590760(&tLocal12, pLocal7, pLocal8);
    if (pLocal10 != pLocal11)
    {
        sub_00000001419BABE0(pArg1, (void*)(pLocal11 - pLocal10));
        Object_1419B3B90* pLocal13 = pArg1;
        pLocal8->p10 = sub_00000001419AF600(pArg1, pLocal10, pLocal11, pLocal8->p08);
        pLocal13 = nullptr;
        sub_00000001419B49F0(&pLocal13);
    }
    sub_0000000140592340((void**)(&tLocal12));
    sub_0000000140590EC0(&tLocal12);
    return pArg1;
}
