// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1435B6AE0;
struct Object_1435B6AE0_1;
struct Object_1435B6AE0_2;
struct Object_1435B6AE0_3;
struct Object_1435B6AE0_4;
struct Object_1435B6AE0_5;
struct Object_1435B6AE0_6;
struct Object_1435B6AE0_7;
struct Object_1435B6AE0_8;
struct Object_1435B6AE0_9;
struct Object_1435B6AE0_10;
struct Object_1435B6AE0_11;
struct Object_1435B6AE0
{
    int n00;                            // 0x00
};
struct Object_1435B6AE0_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_1435B6AE0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x13];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x47];
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x33];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x13];
    unsigned char n12C;                 // 0x12C
    char _unk0x12D[0x8CB];
    void* p9F8;                         // 0x9F8
};
struct Object_1435B6AE0_3
{
    char _unk0x00[0x10];
    Object_1435B6AE0_2* p10;            // 0x10
    char _unk0x18[0x50];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7F];
    unsigned char nE8;                  // 0xE8
};
struct Object_1435B6AE0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6AE0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6AE0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6AE0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6AE0_8
{
    long long _unk0x00[2];
};
struct Object_1435B6AE0_9
{
    void* _unk0x00[2];
    int n10;                            // 0x10
};
struct Object_1435B6AE0_10
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_1435B6AE0_11
{
    long long _unk0x00[5];
};
struct Interface_1435B6AE0
{
    virtual void vf0();
    virtual bool vf1();
};

void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* sub_0000000143544970(void*);   // 0x0000000143544970
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_00000001435C80B0(void*, void*);   // 0x00000001435C80B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// one object in the frame
struct Group_1435B6AE0_8
{
    Object_1435B6AE0_9 tLocal8;
    void* pLocal9;
    void* pLocal10;
};

// 0x00000001435B6AE0
bool sub_00000001435B6AE0(Object_1435B6AE0_3* pArg1, void* pArg2, Object_1435B6AE0_1* pArg3, Object_1435B6AE0* pArg4)
{
    pArg4->n00 = 0;
    unsigned char nLocal1 = pArg3->n48 == 2 ? true : false;
    unsigned char nLocal2 = (unsigned char)((Interface_1435B6AE0*)pArg1->p10->p9F8)->vf1();
    unsigned char nLocal3 = ((Object_1435B6AE0_4*)sub_00000001405030E0((Object_1405030E0*)(&pArg1->n68), (Object_1405030E0_1*)(&nLocal2)))->n00;
    Object_1435B6AE0_10* pLocal4 = 0;
    if (sub_0000000140FB2D00(&((Object_1435B6AE0_5*)pArg2)->n00, &pArg1->p10->n9C, (unsigned long long)(unsigned int)nLocal3))
    {
        pLocal4 = (Object_1435B6AE0_10*)(&pArg1->p10->n88);
    }
    if (sub_0000000140FB2D00(&((Object_1435B6AE0_6*)pArg2)->n00, &pArg1->p10->nE4, (unsigned long long)(unsigned int)nLocal3))
    {
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 552, "Detected install manifest key in batch, skipping.");
        }
        return true;
    }
    if (sub_0000000140FB2D00(&((Object_1435B6AE0_7*)pArg2)->n00, &pArg1->p10->n12C, (unsigned long long)(unsigned int)nLocal3))
    {
        pLocal4 = (Object_1435B6AE0_10*)(&pArg1->p10->n118);
    }
    if (pLocal4)
    {
        if (!nLocal1)
        {
            Group_1435B6AE0_8 tGroup8;

            *(Object_1435B6AE0_8*)(&tGroup8.tLocal8) = *(Object_1435B6AE0_8*)pArg2;
            tGroup8.tLocal8.n10 = pLocal4->n24;
            tGroup8.pLocal9 = sub_0000000143544970(&pLocal4->n28);
            tGroup8.pLocal10 = 0;
            sub_00000001435C80B0(&pArg1->nE8, &tGroup8.tLocal8);
            pArg4->n00 = pLocal4->n24;
        }
        return true;
    }
    Object_1435B6AE0_11 tLocal11;
    sub_000000014355BE40(&tLocal11, pArg2);
    if (true)
    {
        LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 572, "Unknown e-key '%s' in download set.", &tLocal11);
    }
    return false;
}
