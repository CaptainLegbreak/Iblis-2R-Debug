// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073D050;
struct Object_14073D050_1;
struct Object_14073D050_2;
struct Object_14073D050_3;
struct Object_14073D050_4;
struct Object_14073D050_5;
struct Object_14073D050_6;
struct Object_14073D050_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14073D050_5
{
    void* _unk0x00[3];
};
struct Object_14073D050_4
{
    void* _unk0x00[3];
};
struct Object_14073D050_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14073D050_2
{
    void* _unk0x00[3];
};
struct Object_14073D050_1
{
    void* _unk0x00[3];
};
struct Object_14073D050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};

bool sub_0000000140518A30(void*, void*);   // 0x0000000140518A30
void* sub_0000000140518C80(void*);   // 0x0000000140518C80
void* sub_0000000140518D00(void*);   // 0x0000000140518D00
void* sub_0000000140518DF0(void*);   // 0x0000000140518DF0
void* sub_000000014051AB00(void*, void*);   // 0x000000014051AB00
void* sub_000000014051B3B0(void*, void*);   // 0x000000014051B3B0
void* sub_000000014051BC20(void*, void*, void*);   // 0x000000014051BC20
void sub_000000014073C6F0(void*, unsigned char, void*);   // 0x000000014073C6F0
void sub_000000014073C7D0(void*, unsigned char);   // 0x000000014073C7D0
void* sub_000000014073DF60(void*);   // 0x000000014073DF60
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014073D050
void sub_000000014073D050(Object_14073D050* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_14073D050_1 tLocal2;
    sub_000000014051BC20(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_14073D050_2 tLocal4;
    if (sub_0000000140518A30(&tLocal2, sub_000000014051B3B0(pLocal3, &tLocal4)))
    {
        void* pLocal5 = (void*)TIME_GetNanoseconds();
        void* pLocal6 = sub_0000000140518C80(&((Object_14073D050_3*)sub_000000014073DF60(&tLocal2))->n08);
        void* pLocal7 = pLocal5;
        sub_000000014073C6F0(pLocal6, nArg3, pLocal7);
    }
    if (nArg2 == pArg1->n30)
    {
        void* pLocal8 = &pArg1->n08;
        Object_14073D050_4 tLocal9;
        sub_000000014051AB00(pLocal8, &tLocal9);
        Object_14073D050_5 tLocal10;
        sub_000000014051B3B0(pLocal8, &tLocal10);
        for (; sub_0000000140518A30(&tLocal9, &tLocal10); sub_0000000140518DF0(&tLocal9))
        {
            Object_14073D050_6* pLocal11 = (Object_14073D050_6*)sub_0000000140518D00(&tLocal9);
            void* pLocal12 = sub_0000000140518C80(&pLocal11->n08);
            sub_000000014073C7D0(pLocal12, nArg3);
        }
    }
}
