// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E4530;
struct Object_1406E4530_2;
struct Object_1415079A0;
struct Object_1415079A0_1;
struct Object_1415079A0_2;
struct Object_1415079A0_3;
struct Object_1415079A0_4;
struct Object_1415079A0_5;
struct Object_14150F440;
struct Object_1415079A0_5
{
    void* _unk0x00[2];
};
struct Object_1415079A0_4
{
    void* _unk0x00[3];
};
struct Object_1415079A0_3
{
    void* _unk0x00[3];
};
struct Object_1415079A0_2
{
    void* _unk0x00[3];
};
struct Object_1415079A0_1
{
    void* _unk0x00[3];
};
struct Object_1415079A0
{
    void* _unk0x00[2];
};
struct Object_1406E4530_2
{
    void* _unk0x00[2];
};
struct Object_14150F440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406DD990(void*);   // 0x00000001406DD990
void* sub_00000001406E25F0(void*, void*);   // 0x00000001406E25F0
void* sub_00000001406E3060(void*);   // 0x00000001406E3060
void* sub_00000001406E3090(void*);   // 0x00000001406E3090
void* sub_00000001406E4530(Object_1406E4530*, Object_1406E4530_2*, void*);   // 0x00000001406E4530
void sub_00000001406E4840(void*);   // 0x00000001406E4840
void* sub_00000001406E6B80(void*, void*, void*);   // 0x00000001406E6B80
void* sub_00000001406EBA90(void*, void*);   // 0x00000001406EBA90
void* sub_00000001406EC3B0(void*, void*, void*, void*);   // 0x00000001406EC3B0
void sub_0000000141507950(void*);   // 0x0000000141507950
void sub_00000001415084E0(void*);   // 0x00000001415084E0
void sub_000000014150F440(Object_14150F440*);   // 0x000000014150F440

// 0x00000001415079A0
void* sub_00000001415079A0(Object_14150F440* pArg1, Object_1406E4530* pArg2)
{
    sub_000000014150F440(pArg1);
    Object_1415079A0 tLocal1;
    sub_00000001406E3060(&tLocal1);
    sub_0000000141507950(&tLocal1);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = sub_00000001406DD980(&tLocal1);
    Object_1415079A0_1 tLocal4;
    Object_1415079A0_1* pLocal5 = &tLocal4;
    void* pLocal6 = pArg1->p08;
    Object_1415079A0_2 tLocal7;
    void* pLocal8 = sub_00000001406EBA90(pLocal6, &tLocal7);
    void* pLocal9 = pArg1->p00;
    Object_1415079A0_3 tLocal10;
    void* pLocal11 = sub_00000001406E25F0(pLocal5, sub_00000001406E6B80(pLocal8, &tLocal10, pLocal9));
    Object_1415079A0_4 tLocal12;
    sub_00000001406EC3B0(pLocal2, &tLocal12, pLocal11, pLocal3);
    sub_00000001406E4840(&tLocal12);
    sub_00000001406E4840(&tLocal10);
    sub_00000001406E4840(&tLocal7);
    Object_1415079A0_5 tLocal13;
    sub_00000001406E3090(&tLocal13);
    sub_00000001415084E0(&tLocal13);
    Object_1406E4530_2 tLocal14;
    tLocal14 = *(Object_1406E4530_2*)sub_00000001406DD990(&tLocal13);
    void* pLocal15 = pArg1->p08;
    Object_1406E4530_2 tLocal16;
    tLocal16 = tLocal14;
    sub_00000001406E4530(pArg2, &tLocal16, pLocal15);
    return pArg2;
}
