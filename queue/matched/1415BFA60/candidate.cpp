// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415BFA60;
struct Object_1415BFA60_1;
struct Object_1415BFA60_2;
struct Object_1415BFA60_3;
struct Object_1415BFA60_4;
struct Object_1415BFA60_5;
struct Object_1415BFA60_6;
struct Object_1415BFA60_6
{
    char _unk0x00[0x2E8];
};
struct Object_1415BFA60_5
{
    void* _unk0x00[5];
};
struct Object_1415BFA60_4
{
    void* _unk0x00[3];
};
struct Object_1415BFA60_3
{
    void* _unk0x00[2];
};
struct Object_1415BFA60_2
{
    void* _unk0x00[2];
};
struct Object_1415BFA60_1
{
    void* _unk0x00[2];
};
struct Object_1415BFA60
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_00000001415A5410(void*);   // 0x00000001415A5410
void* sub_00000001415BF540(void*, void*);   // 0x00000001415BF540
void* sub_00000001415C0520(void*);   // 0x00000001415C0520
void* sub_00000001415C0530(void*);   // 0x00000001415C0530
void* sub_00000001415C0540(void*);   // 0x00000001415C0540
void* sub_00000001415C0550(void*);   // 0x00000001415C0550
void* sub_00000001415C0670(void*, void*);   // 0x00000001415C0670
void* sub_00000001415C1150(void*, void*, void*, void*);   // 0x00000001415C1150
void* sub_00000001415C1F50(void*, void*, int, void*, unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415C1F50
void sub_00000001415C26E0(void*);   // 0x00000001415C26E0
void* sub_00000001415C76C0(void*, void*);   // 0x00000001415C76C0
void* sub_00000001415C9730(void*, void*, void*, void*);   // 0x00000001415C9730

// 0x00000001415BFA60
void* sub_00000001415BFA60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_1415BFA60 tLocal1;
    sub_00000001415C76C0(pArg1, &tLocal1);
    Object_1415BFA60_1 tLocal2;
    Object_1415BFA60_1* pLocal3 = &tLocal2;
    Object_1415BFA60_2 tLocal4;
    tLocal4 = *(Object_1415BFA60_2*)sub_00000001415BF540(pLocal3, &tLocal1);
    Object_1415BFA60_3 tLocal5;
    sub_00000001415C9730(pArg1, &tLocal5, &tLocal4, (void*)1);
    Object_1415BFA60_4 tLocal6;
    Object_1415BFA60_5 tLocal7;
    sub_00000001415C0670(&tLocal7, sub_00000001415C1150(&tLocal6, pArg1, &tLocal1, &tLocal5));
    void* pLocal8 = sub_0000000140335550((void*)744, &((Object_1415BFA60_6*)sub_00000001415A5410(pArg1))[(long long)tLocal1.p08]);
    unsigned char nLocal9 = *(unsigned char*)sub_0000000140CBA790(pArg11);
    void* pLocal10 = sub_00000001415C0540(pArg10);
    void* pLocal11 = sub_00000001415C0540(pArg9);
    void* pLocal12 = sub_00000001415C0540(pArg8);
    void* pLocal13 = sub_00000001415C0540(pArg7);
    void* pLocal14 = sub_00000001415C0530(pArg6);
    unsigned char nLocal15 = *(unsigned char*)sub_0000000140CBA790(pArg5);
    void* pLocal16 = sub_00000001415C0520(pArg4);
    int nLocal17 = *(int*)sub_00000001415C0550(pArg3);
    void* pLocal18 = sub_00000001403BE2C0(pArg2);
    void* pLocal19 = sub_00000001415C1F50(pLocal8, pLocal18, nLocal17, pLocal16, nLocal15, pLocal14, pLocal13, pLocal12, pLocal11, pLocal10, nLocal9);
    sub_00000001415C26E0(&tLocal7);
    return pLocal19;
}
