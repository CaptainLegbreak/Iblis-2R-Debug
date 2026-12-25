// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410249B0;
struct Object_142F76220;
struct Object_142F76220_1;
struct Object_142F76220_10;
struct Object_142F76220_11;
struct Object_142F76220_12;
struct Object_142F76220_2;
struct Object_142F76220_3;
struct Object_142F76220_4;
struct Object_142F76220_5;
struct Object_142F76220_6;
struct Object_142F76220_7;
struct Object_142F76220_8;
struct Object_142F76220_9;
struct Object_1430C0550_Arg11;
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_142F76220_12
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_142F76220_11
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_142F76220_10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142F76220_9
{
    void* _unk0x00[5];
};
struct Object_142F76220_8
{
    char _unk0x00[0x10];
};
struct Object_142F76220_7
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142F76220_6
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_142F76220_5
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_142F76220_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142F76220_3
{
    void* _unk0x00[5];
};
struct Object_142F76220_2
{
    char _unk0x00[0x10];
};
struct Object_142F76220_1
{
    char _unk0x00[0x5A];
    unsigned char n5A;                      // 0x5A
};
struct Object_142F76220
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3A7];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x3A7];
    unsigned char nDA8;                     // 0xDA8
    char _unk0xDA9[0x7];
    unsigned char nDB0;                     // 0xDB0
};

extern Object_142F76220_2 g_0000000147B63038;   // 0x0000000147B63038
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550
void sub_00000001430C14C0(void*, void*, int, int, int);   // 0x00000001430C14C0

// 0x0000000142F76220
void sub_0000000142F76220(Object_142F76220* pArg1, Object_1410249B0* pArg2, Object_142F76220_7* pArg3)
{
    unsigned char nLocal1 = 1;
    pArg1->nDB0 = ((Object_142F76220_1*)sub_00000001410249B0(pArg2))->n5A;
    Object_142F76220_2 tLocal2;
    tLocal2 = g_0000000147B63038;
    void* pLocal3 = &pArg1->n658;
    Object_142F76220_3 tLocal4;
    Object_142F76220_3* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000142C86A90(pLocal5, nullptr);
    int nLocal7 = sub_0000000141023070(1, 4);
    Object_142F76220_4 tLocal8;
    tLocal8.n00 = sub_00000001403A66D0(((Object_142F76220_5*)sub_00000001410249B0(pArg2))->n54);
    tLocal8.n04 = sub_00000001403A66D0(((Object_142F76220_6*)sub_00000001410249B0(pArg2))->n54);
    long long nLocal9 = *(long long*)&tLocal8;
    long long nLocal10 = nLocal9;
    void* pLocal11 = pArg3->p10;
    sub_00000001430C0550(pLocal3, pLocal11, (void*)nLocal10, nLocal7, 9, 7, &pArg1->nDA8, (void*)"Point Light Cube Shadow Map", 6, pLocal6, *(Object_1430C0550_Arg11*)(&tLocal2), nLocal1, 0);
    void* pLocal12 = &pArg1->n658;
    sub_00000001430C14C0(pLocal12, pArg3->p10, 4, 0, 6);
    Object_142F76220_8 tLocal13 = {};
    void* pLocal14 = &pArg1->nA00;
    Object_142F76220_9 tLocal15;
    Object_142F76220_9* pLocal16 = &tLocal15;
    void* pLocal17 = sub_0000000142C86A90(pLocal16, nullptr);
    Object_142F76220_10 tLocal18;
    tLocal18.n00 = sub_00000001403A66D0(((Object_142F76220_11*)sub_00000001410249B0(pArg2))->n54);
    tLocal18.n04 = sub_00000001403A66D0(((Object_142F76220_12*)sub_00000001410249B0(pArg2))->n54);
    long long nLocal19 = *(long long*)&tLocal18;
    void* pLocal20 = pArg3->p10;
    sub_00000001430C0550(pLocal14, pLocal20, (void*)nLocal19, 4, 9, 131, &pArg1->nDA8, (void*)"Point Light Depth Shadow Map", 2, pLocal17, *(Object_1430C0550_Arg11*)(&tLocal13), 1, 0);
}
