// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_143289820;
struct Object_143289820_1;
struct Object_143289820_2;
struct Object_143289820_3;
struct Object_143289820_4;
struct Object_143289820_5;
struct Object_143289820_6;
struct Object_143289820_7;
struct Object_143289820
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned int n50;                   // 0x50
    unsigned int n54;                   // 0x54
    unsigned int n58;                   // 0x58
};
struct Object_143289820_1
{
    char _unk0x00[0x8];
    long long a08[8];
    long long a48[8];
    long long a88[1];
};
struct Object_143289820_2
{
    long long _unk0x00[7];
};
struct Object_143289820_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143289820_4
{
    long long _unk0x00[7];
};
struct Object_143289820_5
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143289820_6
{
    long long _unk0x00[7];
};
struct Object_143289820_7
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Interface_143289820
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432AF160(void*, void*);   // 0x00000001432AF160
void sub_00000001432AF1B0(void*, void*);   // 0x00000001432AF1B0
void sub_00000001432AF200(void*, void*);   // 0x00000001432AF200

// 0x0000000143289820
void* sub_0000000143289820(Object_143289820* pArg1, void* pArg2, unsigned int nArg3, Object_143289820_1* pArg4)
{
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1->n50 += pArg4->a08[nLocal1] != 0;
        pArg1->n54 += pArg4->a48[nLocal1] != 0;
        pArg1->n58 += pArg4->a88[nLocal1] != 0;
    }
    pArg1->p38 = ((Interface_143289820*)pArg1->p10)->vf1((void*)((unsigned long long)pArg1->n50 * 56 + (unsigned long long)pArg1->n54 * 56 + (unsigned long long)pArg1->n58 * 56), 16);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg1->n50; ++nLocal2)
    {
        Object_143289820_3* pLocal3 = (Object_143289820_3*)((Object_143289820_2*)pArg1->p38 + nLocal2);
        void* pLocal4 = sub_0000000140335550((void*)56, pLocal3);
        sub_00000001432AF160(pLocal4, pArg1);
        pLocal3->p28 = (void*)pArg4->a08[nLocal2];
    }
    pArg1->p40 = (Object_143289820_2*)pArg1->p38 + pArg1->n50;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pArg1->n54; ++nLocal5)
    {
        Object_143289820_5* pLocal6 = (Object_143289820_5*)((Object_143289820_4*)pArg1->p40 + nLocal5);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_00000001432AF1B0(pLocal7, pArg1);
        pLocal6->p28 = (void*)pArg4->a48[nLocal5];
    }
    pArg1->p48 = (Object_143289820_4*)pArg1->p40 + pArg1->n54;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < pArg1->n58; ++nLocal8)
    {
        Object_143289820_7* pLocal9 = (Object_143289820_7*)((Object_143289820_6*)pArg1->p48 + nLocal8);
        void* pLocal10 = sub_0000000140335550((void*)56, pLocal9);
        sub_00000001432AF200(pLocal10, pArg1);
        pLocal9->p28 = (void*)pArg4->a88[nLocal8];
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
