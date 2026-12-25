// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFDD10;
struct Object_142EFDD10_1;
struct Object_142EFDD10_2;
struct Object_142EFDD10_3;
struct Object_142EFDD10_4;
struct Object_142EFDD10_5;
struct Object_142EFDD10_6;
struct Object_142EFDD10_7;
struct Object_142EFDD10_8;
struct Object_142EFDD10_9;
struct Object_142EFDD10_10;
struct Object_142EFDD10
{
    void* p00;                          // 0x00
};
struct Object_142EFDD10_1
{
    void* p00;                          // 0x00
};
struct Object_142EFDD10_2
{
    long long _unk0x00[1];
};
struct Object_142EFDD10_3
{
    Object_142EFDD10_4* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_142EFDD10_4
{
    char _unk0x00[0x200];
    unsigned char n200;                 // 0x200
};
struct Object_142EFDD10_5
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142EFDD10_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EFDD10_7
{
    void* p00;                          // 0x00
};
struct Object_142EFDD10_8
{
    float f00;                          // 0x00
    char _unk0x04[0x34];
    unsigned char n38;                  // 0x38
};
struct Object_142EFDD10_9
{
    unsigned int n00;                   // 0x00
};
struct Object_142EFDD10_10
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403E73E0(void*);   // 0x00000001403E73E0
void* sub_0000000140DFF350(void*, void*);   // 0x0000000140DFF350
void* sub_0000000141023090(long long*, long long*);   // 0x0000000141023090
void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500
void* sub_0000000142EFF190(void*);   // 0x0000000142EFF190
void* sub_0000000142EFF1B0(void*);   // 0x0000000142EFF1B0
void* sub_0000000142EFF450(void*);   // 0x0000000142EFF450
void* sub_0000000142EFF470(void*);   // 0x0000000142EFF470

// 0x0000000142EFDD10
void sub_0000000142EFDD10(Object_142EFDD10_3* pArg1, void* pArg2, Object_142EFDD10* pArg3)
{
    void* pLocal1;
    *(Object_142EFDD10_2*)&pArg3->p00 = *(Object_142EFDD10_2*)&((Object_142EFDD10_1*)sub_00000001403E73E0(&pLocal1))->p00;
    void* pLocal2 = &pArg1->p00->n200;
    Object_142EFDD10_5* pLocal3 = (Object_142EFDD10_5*)sub_0000000142EFF1B0(pLocal2);
    void* pLocal4 = sub_0000000142EFF470(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142EFDD10_5*)(&pLocal3->nD0))
    {
        Object_142EFDD10_8* pLocal5 = (Object_142EFDD10_8*)pLocal3;
        void* pLocal6 = pArg2;
        Object_142EFDD10_6* pLocal7 = (Object_142EFDD10_6*)sub_0000000142EFF190(pLocal6);
        void* pLocal8 = sub_0000000142EFF450(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_142EFDD10_6*)(&pLocal7->n08))
        {
            Object_142EFDD10_7* pLocal9 = (Object_142EFDD10_7*)pLocal7;
            void* pLocal10 = pLocal9->p00;
            void* pLocal11 = pArg1->p08;
            void* pLocal12 = &pLocal5->n38;
            void* pLocal13 = (void*)(unsigned long long)((Object_142EFDD10_9*)sub_0000000140DFF350(pLocal12, 0))->n00;
            void* pLocal14 = &((Object_142EFDD10_10*)sub_0000000142EE6500(pLocal11, pLocal13))->n58;
            if (sub_00000001403BD260(pLocal14, pLocal10))
            {
                void* pLocal15 = (void*)(long long)(pLocal5->f00 * 1000000.0f);
                long long nLocal16;
                sub_0000000140343210(&nLocal16, &pLocal15, 0);
                sub_0000000141023090((long long*)pArg3, &nLocal16);
            }
        }
    }
}
