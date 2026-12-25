// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403F5630;
struct Object_141119C00;
struct Object_141457AB0;
struct Object_1431F0900;
struct Object_1431F0900_1;
struct Object_1431F0B60;
struct Object_143852320;
struct Object_1438528E0;
struct Object_143852C20;
struct Object_1431E84D0;
struct Object_1431E84D0_1;
struct Object_1431E84D0_2;
struct Object_1431E84D0_3;
struct Object_1431E84D0_4;
struct Object_1431E84D0_5;
struct Object_1431E84D0_6;
struct Object_1431E84D0_7;
struct Object_1431E84D0_8;
struct Object_1431E84D0_9;
struct Object_1431E84D0_10;
struct Object_1431E84D0_11;
struct Object_1431E84D0_12;
struct Object_1431E84D0_13;
struct Object_1431E84D0_14;
struct Object_1431E84D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1431E84D0_1
{
    int _unk0x00[3];
};
struct Object_1431E84D0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
};
struct Object_1431E84D0_3
{
    long long _unk0x00[2];
};
struct Object_1431E84D0_4
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_5
{
    void* _unk0x00[3];
};
struct Object_1431E84D0_6
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_7
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_8
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_9
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_10
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_11
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_12
{
    void* _unk0x00[2];
};
struct Object_1431E84D0_13
{
    void* _unk0x00[4];
};
struct Object_1431E84D0_14
{
    void* _unk0x00[3];
};

float sub_00000001403F5630(Object_1403F5630*);   // 0x00000001403F5630
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
int sub_0000000141119AD0(void*);   // 0x0000000141119AD0
float sub_0000000141119C00(Object_141119C00*);   // 0x0000000141119C00
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
void sub_00000001431F0860(void*, void*);   // 0x00000001431F0860
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001431F0900(Object_1431F0900*, Object_1431F0900_1*);   // 0x00000001431F0900
void sub_00000001431F09B0(void*, void*);   // 0x00000001431F09B0
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_00000001431F0B60(Object_1431F0B60*, float, float, float);   // 0x00000001431F0B60
void sub_00000001431F19C0(void*);   // 0x00000001431F19C0
void sub_00000001431F19F0(void*);   // 0x00000001431F19F0
void sub_00000001431F1A20(void*);   // 0x00000001431F1A20
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
int sub_00000001438522D0();   // 0x00000001438522D0
void* sub_0000000143852320(Object_143852320*, void*, void*, int, int);   // 0x0000000143852320
void sub_00000001438528E0(Object_1438528E0*);   // 0x00000001438528E0
void sub_0000000143852980(void*, void*, void*, void*);   // 0x0000000143852980
void sub_0000000143852C20(Object_143852C20*, int);   // 0x0000000143852C20

// 0x00000001431E84D0
void sub_00000001431E84D0(void* pArg1, Object_1431E84D0* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->p08;
    void* pLocal2 = pArg3;
    int nLocal3 = sub_0000000141119AD0(pLocal2);
    Object_1431E84D0_2 tLocal4;
    *(Object_1431E84D0_1*)(&tLocal4) = *(Object_1431E84D0_1*)sub_0000000141024A70(pLocal2);
    *(Object_1431E84D0_3*)(&tLocal4.n10) = *(Object_1431E84D0_3*)sub_0000000141457AB0((Object_141457AB0*)pLocal2);
    float fLocal5 = sub_0000000141119C00((Object_141119C00*)pLocal2);
    float fLocal6 = sub_00000001403F5630((Object_1403F5630*)pLocal2);
    int nLocal7 = nLocal3;
    Object_1431E84D0_4 tLocal8;
    sub_00000001431F0860(&tLocal8, &nLocal7);
    Object_1431E84D0_5 tLocal9;
    Object_1431E84D0_6 tLocal10;
    sub_00000001431F09B0(&tLocal9, sub_00000001431F0B60((Object_1431F0B60*)(&tLocal10), tLocal4.f00, tLocal4.f04, tLocal4.f08));
    Object_1431E84D0_7 tLocal11;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal11), (Object_1431F0900_1*)(&tLocal4.n10));
    Object_1431E84D0_8 tLocal12;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal12), (Object_1431F0900_1*)(&tLocal4.n14));
    Object_1431E84D0_9 tLocal13;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal13), (Object_1431F0900_1*)(&tLocal4.n18));
    Object_1431E84D0_10 tLocal14;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal14), (Object_1431F0900_1*)(&tLocal4.n1C));
    Object_1431E84D0_11 tLocal15;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal15), (Object_1431F0900_1*)(&fLocal5));
    Object_1431E84D0_12 tLocal16;
    sub_00000001431F0900((Object_1431F0900*)(&tLocal16), (Object_1431F0900_1*)(&fLocal6));
    void* pLocal18;
    void* pLocal17 = sub_00000001431F0AB0(&pLocal18, 0.0f, 0.0f);
    int nLocal19 = pArg2->n04;
    int nLocal20 = pArg2->n00;
    Object_1431E84D0_13 tLocal21;
    sub_000000014383F660(&tLocal21, nLocal20, nLocal19, 1.0f, pLocal17, 1.0f, 0, 3);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraType", &tLocal8);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraPosition", &tLocal9);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraOrientationX", &tLocal11);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraOrientationY", &tLocal12);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraOrientationZ", &tLocal13);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraOrientationW", &tLocal14);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraNearPlane", &tLocal15);
    sub_000000014383FCA0(&tLocal21, (void*)"GoldenImageCameraFOV", &tLocal16);
    Object_1431E84D0_14 tLocal22;
    sub_0000000143852320((Object_143852320*)(&tLocal22), (void*)"X:/branches/master/hd/data/bvt/golden_image/latest_failed_test.exr", &tLocal21, 15, sub_00000001438522D0());
    unsigned int nLocal23 = pArg2->n10 / (unsigned int)pArg2->n14;
    sub_0000000143852980(&tLocal22, pLocal1, (void*)1, (void*)(unsigned long long)nLocal23);
    sub_0000000143852C20((Object_143852C20*)(&tLocal22), pArg2->n04);
    sub_00000001438528E0((Object_1438528E0*)(&tLocal22));
    sub_000000014383F980(&tLocal21);
    sub_00000001431F19F0(&tLocal16);
    sub_00000001431F19F0(&tLocal15);
    sub_00000001431F19F0(&tLocal14);
    sub_00000001431F19F0(&tLocal13);
    sub_00000001431F19F0(&tLocal12);
    sub_00000001431F19F0(&tLocal11);
    sub_00000001431F1A20(&tLocal9);
    sub_00000001431F19C0(&tLocal8);
}
