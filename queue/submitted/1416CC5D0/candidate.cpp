// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403559D0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140356B00;
struct Object_1416CF340;
struct Object_1416CC5D0;
struct Object_1416CC5D0_1;
struct Object_1416CC5D0_2;
struct Object_1416CC5D0_3;
struct Object_1416CC5D0_4;
struct Object_1416CC5D0
{
    void* _unk0x00[3];
};
struct Object_1416CC5D0_1
{
    void* _unk0x00[5];
};
struct Object_1416CC5D0_2
{
};
struct Object_1416CC5D0_3
{
    long long _unk0x00[6];
};
struct Object_1416CC5D0_4
{
    void* _unk0x00[3];
};

extern unsigned char g_000000014ABD7832;   // 0x000000014ABD7832
void* sub_0000000140352E40(void*);   // 0x0000000140352E40
void* sub_0000000140352E60(void*);   // 0x0000000140352E60
void* sub_00000001403559D0(Object_1403559D0*);   // 0x00000001403559D0
void* sub_0000000140355A00(Object_140355A00*, Object_140355A00_1*);   // 0x0000000140355A00
void sub_0000000140356880(void*);   // 0x0000000140356880
void sub_0000000140356B00(Object_140356B00*);   // 0x0000000140356B00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_000000014035EE00(void*, void*);   // 0x000000014035EE00
void* sub_00000001403E7990(int, void*);   // 0x00000001403E7990
bool sub_00000001416CD390(void*);   // 0x00000001416CD390
void* sub_00000001416CE060(void*, void*);   // 0x00000001416CE060
void* sub_00000001416CE090(void*, void*);   // 0x00000001416CE090
void* sub_00000001416CEE20(void*, void*);   // 0x00000001416CEE20
void* sub_00000001416CF1F0(void*, void*);   // 0x00000001416CF1F0
void* sub_00000001416CF340(Object_1416CF340*, void*, int, int);   // 0x00000001416CF340
void sub_00000001416CF630(void*);   // 0x00000001416CF630
void sub_00000001416CF660(void*);   // 0x00000001416CF660
int sub_0000000143701630();   // 0x0000000143701630
void sub_0000000143C65500();   // 0x0000000143C65500

struct Tag_1416CC5D0_pLocal8 { int n00; };

// 0x00000001416CC5D0
void* sub_00000001416CC5D0(void* pArg1, void* pArg2)
{
    g_000000014ABD7832 = 0;
    Object_1416CC5D0 tLocal1;
    sub_00000001403559D0((Object_1403559D0*)(&tLocal1));
    sub_00000001403E7990(0x1001D, (void*)sub_00000001416CD390);
    Object_1416CC5D0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_1416CC5D0_2 tLocal4 = {};
    sub_000000014035EE00(&tLocal1, sub_00000001416CE060(pLocal2, &tLocal4));
    sub_0000000143C65500();
    void* pLocal5 = sub_0000000140352E40(pArg2);
    int nLocal6 = sub_0000000143701630();
    Tag_1416CC5D0_pLocal8 pLocal8;
    Object_1416CC5D0_3 tLocal9;
    void* pLocal7 = sub_00000001416CE090(&pLocal8, sub_00000001416CF340((Object_1416CF340*)(&tLocal9), pLocal5, nLocal6, 0));
    Object_1416CC5D0_4 tLocal11;
    void* pLocal10 = sub_00000001416CF1F0(&tLocal11, sub_0000000140352E60(&tLocal1));
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)sub_00000001416CEE20(pLocal7, pLocal10));
    sub_00000001416CF630(&tLocal11);
    sub_0000000140356B70(&pLocal8);
    sub_00000001416CF660(&tLocal9);
    sub_0000000140356B00((Object_140356B00*)(&tLocal1));
    sub_0000000140356880(pArg2);
    return pArg1;
}
