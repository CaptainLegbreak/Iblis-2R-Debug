// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480F260;
struct Object_14480EFC0;
struct Object_14480EFC0_1;
struct Object_14480EFC0_2;
struct Object_14480EFC0_3;
struct Object_14480EFC0
{
    void* _unk0x00[3];
};
struct Object_14480EFC0_1
{
    long long _unk0x00[5];
};
struct Object_14480EFC0_2
{
    void* _unk0x00[3];
};
struct Object_14480EFC0_3
{
    long long _unk0x00[5];
};

extern char g_0000000148FB373F[];   // 0x0000000148FB373F
void sub_000000014480F860(Object_14480F260*, void*);   // 0x000000014480F860
void sub_000000014480F910(void*, void*);   // 0x000000014480F910
void sub_0000000144811ED0(void*, void*);   // 0x0000000144811ED0
void sub_0000000144811FE0(void*, void*);   // 0x0000000144811FE0
void* sub_0000000144816190(void*, void*, void*, void*);   // 0x0000000144816190
void* sub_0000000144816220(void*, void*, void*, void*);   // 0x0000000144816220
void sub_000000014481A8F0(void*);   // 0x000000014481A8F0
void sub_000000014481A920(void*);   // 0x000000014481A920
void sub_0000000144CCA300(int);   // 0x0000000144CCA300
void sub_0000000144CCA320(int, void*);   // 0x0000000144CCA320
void sub_0000000144CCA480(int, void*);   // 0x0000000144CCA480
void sub_0000000144CCB5B0(int);   // 0x0000000144CCB5B0

// 0x000000014480EFC0
void sub_000000014480EFC0(void* pArg1, int nArg2)
{
    sub_0000000144CCA300(nArg2);
    sub_0000000144CCB5B0(nArg2);
    Object_14480EFC0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_000000014480F860;
    Object_14480EFC0_1 tLocal5;
    sub_0000000144811ED0(&tLocal5, sub_0000000144816190(pLocal1, &pLocal4, &pLocal3, g_0000000148FB373F));
    sub_0000000144CCA320(nArg2, &tLocal5);
    sub_000000014481A8F0(&tLocal5);
    Object_14480EFC0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_000000014480F910;
    Object_14480EFC0_3 tLocal10;
    sub_0000000144811FE0(&tLocal10, sub_0000000144816220(pLocal6, &pLocal9, &pLocal8, g_0000000148FB373F));
    sub_0000000144CCA480(nArg2, &tLocal10);
    sub_000000014481A920(&tLocal10);
}
