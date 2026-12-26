// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DCE0;
struct Object_140727C70_1;
struct Object_140744860;
struct Object_1415B8980;
struct Object_14162E310;
struct Object_143EF7430;
struct Object_143EF7430_1;
struct Object_143EF7430_2;
struct Object_143EF74A0;
struct Object_143EF74C0;
struct Object_143EF5D40;
struct Object_143EF5D40_1;
struct Object_143EF5D40_2;
struct Object_143EF5D40_3;
struct Object_143EF5D40_4;
struct Object_143EF5D40_4;
struct Object_143EF5D40
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    void* p848;                         // 0x848
};
struct Object_143EF5D40_1
{
    int n00;                            // 0x00
};
struct Object_143EF5D40_2
{
    void* _unk0x00[3];
};
struct Object_143EF5D40_3
{
    long long _unk0x00[2];
};
struct Object_143EF5D40_4
{
    void* _unk0x00[3];
};

void* sub_0000000140367480(void*);   // 0x0000000140367480
const int& sub_00000001403BE3A0(const int&, const int&);   // 0x00000001403BE3A0
// iblis: differs the records it takes are written out in this unit
void* sub_000000014040DCE0(Object_14040DCE0*);   // 0x000000014040DCE0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_0000000140727C70(Object_140727C70_1*, float);   // 0x0000000140727C70
int sub_0000000140728350(void*, int);   // 0x0000000140728350
void sub_0000000140744860(Object_140744860*, Object_143EF5D40_3);   // 0x0000000140744860
// iblis: differs a struct is passed by value
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_000000014162E310(Object_14162E310*, float);   // 0x000000014162E310
void sub_0000000143EF7430(Object_143EF7430*, unsigned char, Object_143EF7430_1*, Object_143EF7430_2*);   // 0x0000000143EF7430
void sub_0000000143EF74A0(Object_143EF74A0*, unsigned char);   // 0x0000000143EF74A0
void* sub_0000000143EF74C0(Object_143EF74C0*, Object_143EF5D40_4);   // 0x0000000143EF74C0
// iblis: differs a struct is passed by value
void sub_0000000143EF7540(void*, unsigned char);   // 0x0000000143EF7540

// 0x0000000143EF5D40
void* sub_0000000143EF5D40(Object_143EF5D40* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140367480(pArg1->p848);
    void* pLocal2 = pArg1->p848;
    sub_00000001415B8980((Object_1415B8980*)pLocal2, pArg2);
    float fLocal5 = (float)sub_0000000140847840(pArg1->p840) / (float)sub_00000001403BE3A0(sub_000000014087AF20(pLocal1, 0), sub_0000000140728350(pLocal1, 0));
    void* pLocal6 = pArg1->p840;
    void* pLocal8;
    void* pLocal7 = sub_0000000140727C70((Object_140727C70_1*)sub_000000014069E4D0(pLocal6, &pLocal8), fLocal5);
    void* pLocal9 = pArg1->p848;
    sub_00000001415B0B50(pLocal9, &pLocal7);
    void* pLocal10 = pArg1->p848;
    sub_000000014162E310((Object_14162E310*)pLocal10, fLocal5);
    float aLocal14[] = { 0.0f, 0.0f, 0.0f, 0.0f };
    Object_143EF5D40_2 tLocal13 = {};
    void* pLocal11 = pArg1->p848;
    void* pLocal12 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal13));
    sub_0000000143EF7430((Object_143EF7430*)pLocal11, 0, (Object_143EF7430_1*)pLocal12, (Object_143EF7430_2*)aLocal14);
    void* pLocal15 = pArg1->p848;
    sub_0000000143EF74A0((Object_143EF74A0*)pLocal15, 1);
    void* pLocal16 = pArg1->p848;
    sub_0000000140744860((Object_140744860*)pLocal16, *(Object_143EF5D40_3*)pArg3);
    void* pLocal17 = pArg1->p848;
    sub_0000000143EF7540(pLocal17, nArg4);
    void* pLocal18 = pArg1->p848;
    return sub_0000000143EF74C0((Object_143EF74C0*)pLocal18, *(Object_143EF5D40_4*)pArg5);
}
