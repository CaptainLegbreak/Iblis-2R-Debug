// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FCD30;
struct Object_1419FCD30_1;
struct Object_1419FCD30_2;
struct Object_1419FCD30_3;
struct Object_1419FD790_Arg4;
struct Object_1419FD790_Arg4
{
    char _unk0x00[0x28];
};
struct Object_1419FCD30_3
{
    void* _unk0x00[5];
};
struct Object_1419FCD30_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1419FCD30_1
{
    void* _unk0x00[5];
};
struct Object_1419FCD30
{
    void* _unk0x00[5];
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void* sub_000000014197A970(int);   // 0x000000014197A970
void* sub_00000001419FD790(void*, void*, void*, Object_1419FD790_Arg4);   // 0x00000001419FD790
void* sub_00000001419FDAE0(void*, void*, void*, void*, void*, void*);   // 0x00000001419FDAE0
void* sub_00000001419FE5F0(void*);   // 0x00000001419FE5F0
void* sub_00000001419FE670(void*);   // 0x00000001419FE670
bool sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x00000001419FCD30
void sub_00000001419FCD30(Object_1419FCD30_2* pArg1, int nArg2, float* pArg3, float* pArg4)
{
    void* pLocal1 = sub_00000001437095E0();
    void* pLocal2 = sub_000000014197A970(nArg2);
    bool bLocal3 = sub_00000001437092B0(pLocal1, pLocal2);
    float fLocal4 = 0.0f;
    float fLocal5 = 0.0f;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 0;
    Object_1419FCD30 tLocal8;
    Object_1419FCD30_1 tLocal9;
    tLocal9 = *(Object_1419FCD30_1*)sub_00000001419FDAE0(&tLocal8, &bLocal3, &nLocal6, &fLocal4, &nLocal7, &fLocal5);
    Object_1419FCD30_1 tLocal10;
    tLocal10 = tLocal9;
    void* pLocal11 = sub_00000001419FE670(&pArg1->n00);
    void* pLocal12 = sub_00000001419FE5F0(&pArg1->n00);
    Object_1419FCD30_3 tLocal13;
    sub_00000001419FD790(&tLocal13, pLocal12, pLocal11, *(Object_1419FD790_Arg4*)(&tLocal10));
    float fLocal14 = 1.0f;
    float fLocal15 = 0.0f;
    *pArg3 = *(float*)sub_00000001404ED230(&fLocal4, &fLocal15, &fLocal14);
    float fLocal16 = 1.0f;
    float fLocal17 = 0.0f;
    *pArg4 = *(float*)sub_00000001404ED230(&fLocal5, &fLocal17, &fLocal16);
}
