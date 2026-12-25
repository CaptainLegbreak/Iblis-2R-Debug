// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143995F60;
struct Object_143995F60_2;
struct Object_14397EF10;
struct Object_14397EF10_1;
struct Object_14397EF10_2;
struct Object_14397EF10_3;
struct Object_14397EF10_4;
struct Object_14397EF10_5;
struct Object_14397EF10_6;
struct Object_14397EF10_7;
struct Object_14397EF10_8;
struct Object_14397EF10
{
    void* _unk0x00[2];
};
struct Object_14397EF10_1
{
    char _unk0x00[0x8];
    Object_14397EF10_2* p08;            // 0x08
};
struct Object_14397EF10_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_14397EF10_3
{
    void* _unk0x00[3];
};
struct Object_14397EF10_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14397EF10_5
{
    void* _unk0x00[3];
};
struct Object_14397EF10_6
{
    void* _unk0x00[4];
};
struct Object_14397EF10_7
{
    void* _unk0x00[2];
};
struct Object_14397EF10_8
{
    void* p00;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void* sub_000000014383DA70(void*);   // 0x000000014383DA70
// iblis: differs the result is used here
void* sub_000000014397AEF0(void*, int);   // 0x000000014397AEF0
void sub_000000014397F7D0(void*, void*, void*);   // 0x000000014397F7D0
void* sub_000000014397F820(void*, void*, void*);   // 0x000000014397F820
void sub_00000001439808F0(void*);   // 0x00000001439808F0
void sub_0000000143980AE0(void*);   // 0x0000000143980AE0
bool sub_0000000143980ED0(void*, void*);   // 0x0000000143980ED0
void* sub_0000000143981210(void*, void*);   // 0x0000000143981210
void* sub_0000000143984280(void*, void*);   // 0x0000000143984280
void* sub_0000000143984320(void*, void*, void*);   // 0x0000000143984320
void* sub_0000000143995F60(Object_143995F60*, Object_143995F60_2*);   // 0x0000000143995F60

// 0x000000014397EF10
void* sub_000000014397EF10(Object_14397EF10_1* pArg1, int nArg2)
{
    Object_14397EF10 tLocal1;
    sub_000000014383D810(&tLocal1, pArg1->p08, 1);
    Object_14397EF10_3 tLocal3;
    Object_14397EF10_5 tLocal4;
    unsigned char nLocal2 = (unsigned char)sub_0000000143980ED0(sub_0000000143984320(&pArg1->p08->n70, &tLocal3, &nArg2), &((Object_14397EF10_4*)sub_0000000143984280(&pArg1->p08->n70, &tLocal4))->n00);
    sub_00000001439808F0(&tLocal3);
    sub_00000001439808F0(&tLocal4);
    if (nLocal2)
    {
        void* pLocal5 = operator new(16);
        void* pLocal6 = pLocal5 ? sub_0000000143995F60((Object_143995F60*)pLocal5, (Object_143995F60_2*)sub_000000014397AEF0(pArg1->p08, nArg2)) : 0;
        void* pLocal7 = pLocal6;
        Object_14397EF10_6 tLocal8;
        Object_14397EF10_7 tLocal9;
        sub_000000014397F7D0(&pArg1->p08->n70, &tLocal8, sub_000000014397F820(&tLocal9, &nArg2, &pLocal7));
        sub_0000000143980AE0(&tLocal8);
        void* pLocal10 = pLocal6;
        sub_000000014383DA70(&tLocal1);
        return pLocal10;
    }
    else
    {
        void* pLocal11 = ((Object_14397EF10_8*)sub_0000000143981210(&pArg1->p08->n70, &nArg2))->p00;
        sub_000000014383DA70(&tLocal1);
        return pLocal11;
    }
    return sub_000000014383DA70(&tLocal1);
}
