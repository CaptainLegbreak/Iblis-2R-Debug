// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143ECC680;
struct Object_143ECC680_1;
struct Object_143ECC680_10;
struct Object_143ECC680_11;
struct Object_143ECC680_12;
struct Object_143ECC680_2;
struct Object_143ECC680_3;
struct Object_143ECC680_4;
struct Object_143ECC680_5;
struct Object_143ECC680_6;
struct Object_143ECC680_7;
struct Object_143ECC680_8;
struct Object_143ECC680_9;
struct Object_143ECC680_12
{
    void* _unk0x00[17];
};
struct Object_143ECC680_11
{
    char _unk0x00[0x90];
};
struct Object_143ECC680_10
{
    void* _unk0x00[17];
};
struct Object_143ECC680_9
{
    char _unk0x00[0x90];
};
struct Object_143ECC680_8
{
    void* _unk0x00[17];
};
struct Object_143ECC680_7
{
    char _unk0x00[0x90];
};
struct Object_143ECC680_6
{
    void* _unk0x00[4];
};
struct Object_143ECC680_5
{
    char _unk0x00[0x60];
};
struct Object_143ECC680_4
{
    void* _unk0x00[4];
};
struct Object_143ECC680_3
{
    char _unk0x00[0x60];
};
struct Object_143ECC680_2
{
    void* _unk0x00[4];
};
struct Object_143ECC680_1
{
    char _unk0x00[0x60];
};
struct Object_143ECC680
{
    char _unk0x00[0x340];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001415AC980(void*);   // 0x00000001415AC980
void* sub_0000000143ECF030(void*, void*, void*);   // 0x0000000143ECF030
void* sub_0000000143ECF6D0(void*, void*, void*);   // 0x0000000143ECF6D0
float sub_0000000143ECFFE0(void*);   // 0x0000000143ECFFE0
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, void*, void*, void*);   // 0x0000000143EDE670

// 0x0000000143ECC680
void sub_0000000143ECC680(Object_143ECC680* pArg1)
{
    void* pLocal1 = &pArg1->n340;
    int nLocal2 = 0;
    Object_143ECC680_1 tLocal3;
    Object_143ECC680_2 tLocal4;
    sub_0000000143ECF6D0(pLocal1, &tLocal4, sub_0000000143ECF030(&tLocal3, &pArg1->n360, &nLocal2));
    sub_0000000143ECFFE0(&tLocal3);
    void* pLocal5 = &pArg1->n340;
    int nLocal6 = 1;
    Object_143ECC680_3 tLocal7;
    Object_143ECC680_4 tLocal8;
    sub_0000000143ECF6D0(pLocal5, &tLocal8, sub_0000000143ECF030(&tLocal7, &pArg1->n400, &nLocal6));
    sub_0000000143ECFFE0(&tLocal7);
    void* pLocal9 = &pArg1->n340;
    int nLocal10 = 2;
    Object_143ECC680_5 tLocal11;
    Object_143ECC680_6 tLocal12;
    sub_0000000143ECF6D0(pLocal9, &tLocal12, sub_0000000143ECF030(&tLocal11, &pArg1->n3B0, &nLocal10));
    sub_0000000143ECFFE0(&tLocal11);
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"Sets", (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_143ECC680_7 tLocal15;
    Object_143ECC680_8 tLocal16;
    tLocal16 = *(Object_143ECC680_8*)sub_00000001415AC980(&tLocal15);
    sub_0000000143EDE670(pArg1, &tLocal16, nullptr, &tLocal13);
    FreeBuffer(tLocal13);
    Buffer tLocal17;
    unsigned char nLocal18;
    sub_00000001403353E0(&tLocal17, (void const*)"Uniques", (unsigned long long)sub_0000000140335370(&nLocal18));
    Object_143ECC680_9 tLocal19;
    Object_143ECC680_10 tLocal20;
    tLocal20 = *(Object_143ECC680_10*)sub_00000001415AC980(&tLocal19);
    sub_0000000143EDE670(pArg1, &tLocal20, nullptr, &tLocal17);
    FreeBuffer(tLocal17);
    Buffer tLocal21;
    unsigned char nLocal22;
    sub_00000001403353E0(&tLocal21, (void const*)"Runewords", (unsigned long long)sub_0000000140335370(&nLocal22));
    Object_143ECC680_11 tLocal23;
    Object_143ECC680_12 tLocal24;
    tLocal24 = *(Object_143ECC680_12*)sub_00000001415AC980(&tLocal23);
    sub_0000000143EDE670(pArg1, &tLocal24, nullptr, &tLocal21);
    FreeBuffer(tLocal21);
    sub_0000000143EDC4C0(pArg1);
}
