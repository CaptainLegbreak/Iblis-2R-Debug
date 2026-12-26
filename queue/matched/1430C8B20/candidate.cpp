// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1430D0410;
struct Object_1430D0450;
struct Object_1430D0510;
struct Object_1430C8B20;
struct Object_1430C8B20_1;
struct Object_1430C8B20_2;
struct Object_1430C8B20_3;
struct Object_1430C8B20_4;
struct Object_1430C8B20_5;
struct Object_1430C8B20_6;
struct Object_1430C8B20_7;
struct Object_1430C8B20_8;
struct Object_1430C8B20_9;
struct Object_1430C8B20_10;
struct Object_1430C8B20_11;
struct Object_1430C8B20_12;
struct Object_1430C8B20
{
    void* p00;                          // 0x00
};
struct Object_1430C8B20_2
{
    long long _unk0x00[117];
};
struct Object_1430C8B20_8
{
    long long _unk0x00[9];
};
struct Object_1430C8B20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x210];
    Object_1430C8B20_2 a228[3];
    char _unk0xD20[0x200];
    unsigned char nF20;                 // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                // 0x12C8
    char _unk0x12C9[0x3A7];
    unsigned char n1670;                // 0x1670
    char _unk0x1671[0x3A7];
    unsigned char n1A18;                // 0x1A18
    char _unk0x1A19[0x3A7];
    unsigned char n1DC0;                // 0x1DC0
    char _unk0x1DC1[0x3A7];
    unsigned char n2168;                // 0x2168
    char _unk0x2169[0x4CF];
    unsigned char n2638;                // 0x2638
    char _unk0x2639[0x7];
    unsigned char n2640;                // 0x2640
    char _unk0x2641[0x1F];
    void* p2660;                        // 0x2660
    long long a2668[3];
    long long a2680[2];
    void* p2690;                        // 0x2690
    void* p2698;                        // 0x2698
    void* p26A0;                        // 0x26A0
    void* p26A8;                        // 0x26A8
    void* p26B0;                        // 0x26B0
    void* p26B8;                        // 0x26B8
    Object_1430C8B20_8 a26C0[1];
};
struct Object_1430C8B20_3
{
    union { void* p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1430C8B20_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1430C8B20_5
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_1430C8B20_7
{
    long long _unk0x00[1];
};
struct Object_1430C8B20_11
{
    long long _unk0x00[1];
};
struct Object_1430C8B20_6
{
    char _unk0x00[0x8];
    Object_1430C8B20_7 a08[4];
    Object_1430C8B20_11 a28[1];
};
struct Object_1430C8B20_9
{
    void* p00;                          // 0x00
};
struct Object_1430C8B20_10
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x327];
};
struct Object_1430C8B20_12
{
    void* p00;                          // 0x00
};
struct Interface_1430C8B20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(void*, int, int, int, void*);
    virtual void vf32(void*, int, int, int, void*);
    virtual void vf33(void*, int, int, int, void*);
    virtual void vf34(void*, int, int, int, void*);
};

void* sub_0000000142CC5C60(void*);   // 0x0000000142CC5C60
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
struct Vector_142F9EF40
{
    Object_1430C8B20_4& operator[](unsigned long long nIndex);   // 0x0000000142F9EF40
    // iblis: differs the member operator, so that the object is put away before the index
    char _unk0x00[0x3A8];
};
int sub_00000001430CF6F0(void*);   // 0x00000001430CF6F0
bool sub_00000001430D0410(Object_1430D0410*);   // 0x00000001430D0410
bool sub_00000001430D0450(Object_1430D0450*);   // 0x00000001430D0450
bool sub_00000001430D0510(Object_1430D0510*);   // 0x00000001430D0510

// 0x00000001430C8B20
void sub_00000001430C8B20(Object_1430C8B20_1* pArg1, void* pArg2, Object_1430C8B20_5* pArg3)
{
    if (!sub_00000001430D0510((Object_1430D0510*)pArg1))
    {
        return;
    }
    if (((Object_1430C8B20*)sub_0000000142CC5C60(&pArg1->n1A18))->p00)
    {
        ((Interface_1430C8B20*)pArg1->p10)->vf34(pArg1->p2660, 0, 3, 1, sub_0000000142CC5C60(&pArg1->n1A18));
    }
    if (sub_00000001430D0450((Object_1430D0450*)pArg1))
    {
        int nLocal1 = 1;
        for (; nLocal1 < 4; ++nLocal1)
        {
            void* aLocal3[] = { (*(Vector_142F9EF40*)&pArg1->a228[0])[nLocal1 - 1].p08, (*(Vector_142F9EF40*)&pArg1->a228[1])[nLocal1 - 1].p08, (*(Vector_142F9EF40*)&pArg1->a228[2])[nLocal1 - 1].p08, (*(Vector_142F9EF40*)&pArg1->a228[3])[nLocal1 - 1].p08 };
            ((Interface_1430C8B20*)pArg1->p10)->vf32((void*)pArg1->a2668[nLocal1 - 1], 0, 0, sub_00000001430CF6F0(aLocal3), aLocal3);
        }
    }
    ((Interface_1430C8B20*)pArg1->p10)->vf32((void*)pArg1->a2680[0], 0, 2, 1, sub_0000000142CC8F90(&pArg1->nF20));
    ((Interface_1430C8B20*)pArg1->p10)->vf32((void*)pArg1->a2680[1], 0, 2, 1, sub_0000000142CC8F90(&pArg1->n12C8));
    ((Interface_1430C8B20*)pArg1->p10)->vf32(pArg1->p2690, 0, 4, 1, sub_0000000142CC8F90(&pArg1->n1670));
    ((Interface_1430C8B20*)pArg1->p10)->vf32(pArg1->p2698, 0, 3, 1, sub_0000000142CC8F90(&pArg1->n1DC0));
    ((Interface_1430C8B20*)pArg1->p10)->vf32(pArg1->p26A0, 0, 3, 1, sub_0000000142CC8F90(&pArg1->n2168));
    if (sub_00000001430D0410((Object_1430D0410*)pArg1))
    {
        ((Interface_1430C8B20*)pArg1->p10)->vf33(pArg1->p26A8, 0, 3, 1, &pArg1->n2640);
        ((Interface_1430C8B20*)pArg1->p10)->vf33(pArg1->p26B0, 0, 3, 1, &pArg1->n2640);
    }
    if (pArg3->p68)
    {
        void* pLocal7 = pArg3->p68;
        ((Interface_1430C8B20*)pArg1->p10)->vf32(pArg1->p26B8, 0, 1, 1, &pLocal7);
    }
    ((Interface_1430C8B20*)pArg1->p10)->vf32(pArg1->p26B8, 0, 4, 1, sub_0000000142CC8F90(&pArg1->n1670));
    unsigned int nLocal8 = 0;
    for (; nLocal8 < 3; ++nLocal8)
    {
        int nLocal9 = 4;
        int nLocal10 = 0;
        for (; nLocal10 < nLocal9; ++nLocal10)
        {
            Object_1430C8B20_9* pLocal11 = (Object_1430C8B20_9*)(&((Object_1430C8B20_6*)(&pArg1->a26C0[nLocal8]))->a08[nLocal10]);
            ((Interface_1430C8B20*)pArg1->p10)->vf32(pLocal11->p00, 0, 0, 1, sub_0000000142CC8F90(&((Object_1430C8B20_10*)pArg1)[nLocal10].n80));
            if (sub_00000001430D0410((Object_1430D0410*)pArg1))
            {
                ((Interface_1430C8B20*)pArg1->p10)->vf32(pLocal11->p00, 0, 3, 1, sub_0000000142CC8F90(&pArg1->n1DC0));
                ((Interface_1430C8B20*)pArg1->p10)->vf32(pLocal11->p00, 0, 4, 1, sub_0000000142CC8F90(&pArg1->n1670));
                Object_1430C8B20_12* pLocal12 = (Object_1430C8B20_12*)(&((Object_1430C8B20_6*)(&pArg1->a26C0[nLocal8]))->a28[nLocal10]);
                ((Interface_1430C8B20*)pArg1->p10)->vf31(pLocal12->p00, 0, 0, 1, &pArg1->n2638);
            }
        }
    }
}
