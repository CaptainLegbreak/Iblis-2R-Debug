// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14315BC00;
struct Object_143199B90;
struct Object_1431B2E90;
struct Object_1431B8510_2;
struct Object_1431B5920;
struct Object_1431B5920_1;
struct Object_1431B5920_2;
struct Object_1431B5920_3;
struct Object_1431B5920_4;
struct Object_1431B5920_5;
struct Object_1431B5920_6;
struct Object_1431B5920_7;
struct Object_1431B5920_8;
struct Object_1431B5920_9;
struct Object_1431B5920_10;
struct Object_1431B5920_11;
struct Object_1431B5920
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x157];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                 // 0x180
};
struct Object_1431B5920_1
{
    char _unk0x00[0x1E9];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_1431B5920_2
{
    int n00;                            // 0x00
};
struct Object_1431B5920_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1431B5920_4
{
    int n00;                            // 0x00
};
struct Object_1431B5920_5
{
    int n00;                            // 0x00
};
struct Object_1431B5920_6
{
    int n00;                            // 0x00
};
struct Object_1431B5920_7
{
    int n00;                            // 0x00
};
struct Object_1431B5920_8
{
    int n00;                            // 0x00
};
struct Object_1431B5920_9
{
    int n00;                            // 0x00
};
struct Object_1431B5920_10
{
    int n00;                            // 0x00
};
struct Object_1431B5920_11
{
    int n00;                            // 0x00
};

bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_0000000143166620(void*);   // 0x0000000143166620
void* sub_0000000143166680(void*);   // 0x0000000143166680
void* sub_00000001431666A0(void*);   // 0x00000001431666A0
void* sub_0000000143166780(void*);   // 0x0000000143166780
void* sub_0000000143166B80(void*);   // 0x0000000143166B80
void* sub_0000000143166BA0(void*);   // 0x0000000143166BA0
void* sub_0000000143167080(void*);   // 0x0000000143167080
void* sub_00000001431671A0(void*);   // 0x00000001431671A0
void sub_0000000143199B90(Object_143199B90*, void*, void*, int, int, int);   // 0x0000000143199B90
void sub_00000001431B2E90(void*, void*, Object_1431B2E90*, void*, unsigned int, int);   // 0x00000001431B2E90
bool sub_00000001431B5660(void*, unsigned short);   // 0x00000001431B5660
void sub_00000001431B8510(Object_1431B8510_2*, int, int, void*);   // 0x00000001431B8510
void* sub_00000001446CF5A0(void*);   // 0x00000001446CF5A0

// 0x00000001431B5920
bool sub_00000001431B5920(Object_1431B5920* pArg1, void* pArg2)
{
    Object_1431B5920_1* pLocal1 = (Object_1431B5920_1*)pArg2;
    unsigned char nLocal2 = (unsigned char)sub_00000001431B5660(pLocal1, 1);
    unsigned char nLocal3 = (unsigned char)sub_00000001431B5660(pLocal1, 2);
    unsigned char nLocal4 = (unsigned char)sub_00000001431B5660(pLocal1, 8);
    unsigned char nLocal5 = (unsigned char)sub_00000001431B5660(pLocal1, 16);
    unsigned char nLocal6 = (unsigned char)sub_00000001431B5660(pLocal1, 32);
    unsigned char nLocal7 = (unsigned char)sub_00000001431B5660(pLocal1, 512);
    sub_00000001431B2E90(pArg1, (void*)"Popcorn matrices", (Object_1431B2E90*)(&pArg1->n180), &pArg1->n168, 64, 280);
    if (pLocal1->n1E9 || sub_000000014315BC00((Object_14315BC00*)pLocal1))
    {
        int nLocal8;
        sub_00000001431B8510((Object_1431B8510_2*)pArg1, ((Object_1431B5920_2*)sub_0000000143166620(&nLocal8))->n00, 28, &((Object_1431B5920_3*)(&pArg1->n10))->n00);
    }
    if (nLocal3)
    {
        int nLocal9;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Color", &pArg1->n168, ((Object_1431B5920_4*)sub_00000001446CF5A0(&nLocal9))->n00, 34, 264);
    }
    if (nLocal2)
    {
        int nLocal10;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Diffuse UVScaleOffset", &pArg1->n168, ((Object_1431B5920_5*)sub_00000001431671A0(&nLocal10))->n00, 34, 256);
    }
    if (nLocal6)
    {
        int nLocal11;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Exposure physical intensity", &pArg1->n168, ((Object_1431B5920_6*)sub_0000000143166B80(&nLocal11))->n00, 31, 268);
        int nLocal12;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Exposure multiplier", &pArg1->n168, ((Object_1431B5920_7*)sub_0000000143166BA0(&nLocal12))->n00, 31, 272);
    }
    if (nLocal4)
    {
        int nLocal13;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Displacement UVScaleOffset", &pArg1->n168, ((Object_1431B5920_8*)sub_0000000143166680(&nLocal13))->n00, 34, 284);
        int nLocal14;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Displacement distance", &pArg1->n168, ((Object_1431B5920_9*)sub_00000001431666A0(&nLocal14))->n00, 31, 288);
    }
    if (nLocal5)
    {
        int nLocal15;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Fresnel cursor", &pArg1->n168, ((Object_1431B5920_10*)sub_0000000143166780(&nLocal15))->n00, 31, 292);
    }
    if (nLocal7)
    {
        int nLocal16;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Color variant transform index", &pArg1->n168, ((Object_1431B5920_11*)sub_0000000143167080(&nLocal16))->n00, 31, 252);
    }
    return true;
}
