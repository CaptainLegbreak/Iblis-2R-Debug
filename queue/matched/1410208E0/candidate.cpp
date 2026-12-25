// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410208E0;
struct Object_1410208E0_1;
struct Object_1410208E0_2;
struct Object_1410208E0_3;
struct Object_1410208E0_4;
struct Object_1410208E0
{
    Object_1410208E0_3* p00;            // 0x00
};
struct Object_1410208E0_1
{
    void* _unk0x00[2];
};
struct Object_1410208E0_2
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1410208E0_3
{
    void* p00;                          // 0x00
};
struct Object_1410208E0_4
{
    long long _unk0x00[1];
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0

// 0x00000001410208E0
void sub_00000001410208E0(Object_1410208E0* pArg1, Object_1410208E0_2* pArg2, float fArg3)
{
    Object_1410208E0_1 tLocal1;
    if ((float)(long long)sub_0000000140347B20(sub_00000001404ED0E0(&tLocal1, pArg1->p00, &pArg2->p08)) > 2e+09f)
    {
        pArg2->f00 = 0.0f;
    }
    if (fArg3 > pArg2->f00)
    {
        pArg2->f00 = fArg3;
        *(Object_1410208E0_4*)&pArg2->p08 = *(Object_1410208E0_4*)&pArg1->p00->p00;
    }
}
