// iblis: std:c++17
#include <initializer_list>
struct SharedRef_1407E4300
{
    SharedRef_1407E4300(const SharedRef_1407E4300&);   // 0x0000000142B6DD10
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* p00;
    void* p08;
};
struct Lambda_143124400
{
    void* p00;
    void* p08;
    void* p10;
};
struct Lambda_143124460
{
    void* p00;
    void* p08;
    void* p10;
};
struct Function_143122B80
{
    Function_143122B80(Lambda_143124400);   // 0x0000000143122B80
    ~Function_143122B80();   // 0x0000000142C9CA00
    void* p00;
    char a08[32];
};
struct Function_143122CA0
{
    Function_143122CA0(Lambda_143124460);   // 0x0000000143122CA0
    ~Function_143122CA0();   // 0x0000000142C9C940
    void* p00;
    char a08[32];
};
struct Function_142E7ECD0
{
    Function_142E7ECD0(decltype(nullptr));   // 0x0000000142E7ECD0
    ~Function_142E7ECD0();   // 0x0000000142C9C9A0
    void* p00;
    char a08[32];
};
struct Blend_142C99E50
{
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
    unsigned char n04;
    unsigned char n05;
    unsigned char n06;
    unsigned char n07;
};
struct Part_142C99E50
{
    void* p00;                          // 0x00
    unsigned char n08;
    unsigned char n09;                  // 0x09
    Blend_142C99E50 a0A[8];             // 0x0A
    unsigned char _unk0x4A[22];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    unsigned int n64;
    void* p68;
    unsigned int n70;                   // 0x70
    unsigned char a74[8];               // 0x74
};
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    void* q00;
};
struct Info_142E777C0 : Name_14101EE10
{
    void* a08[15];
};
struct Desc_142E777C0 : Part_142C99E50, Info_142E777C0
{
    Desc_142E777C0();   // 0x0000000142C99E50
};
struct Target;
struct Holder
{
    Target* p00;                        // 0x00
};
struct Texture_142CC8F90
{
    Holder* sub_0000000142CC8F90();   // 0x0000000142CC8F90
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x3A8 - 0x1E5];
};
struct Depth_143104F70
{
    Holder* sub_0000000143104F70(int);   // 0x0000000143104F70
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Pass_1430DFE60
{
    Pass_1430DFE60* sub_00000001430DFE60(Desc_142E777C0*, SharedRef_1407E4300);   // 0x00000001430DFE60
    Pass_1430DFE60* sub_00000001430DF820(void*, int, void*, std::initializer_list<Target*>);   // 0x00000001430DF820
    Pass_1430DFE60* sub_00000001430E0200(const Function_143122B80&);   // 0x00000001430E0200
    Pass_1430DFE60* sub_00000001430E02B0(const Function_143122CA0&);   // 0x00000001430E02B0
};
struct Graph_1430E0820
{
    void* sub_00000001430E0880(const char*, const Function_142E7ECD0&, const Function_142E7ECD0&);   // 0x00000001430E0880
    Pass_1430DFE60* sub_0000000143103A70(const char*, Depth_143104F70*, void*, const unsigned int&);   // 0x0000000143103A70
    long long a00[192];
};
struct Upsampler_143121DA0
{
    char _unk0x00[0x20];
    SharedRef_1407E4300 r20;            // 0x20
    Graph_1430E0820 g30;                // 0x30
    unsigned char n630[16];             // 0x630
    Depth_143104F70* p640;              // 0x640
    Texture_142CC8F90* p648;            // 0x648
};
struct Context_143121DA0
{
    void* p00;
    void* p08;
    void* p10;                          // 0x10
};
struct Owner260
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
Lambda_143124400& sub_0000000143124400(Lambda_143124400*, const unsigned int&, void*, Upsampler_143121DA0*);   // 0x0000000143124400
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Lambda_143124460& sub_0000000143124460(Lambda_143124460*, const unsigned int&, void*, Upsampler_143121DA0*);   // 0x0000000143124460
void* sub_00000001410249B0(void*);   // 0x00000001410249B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001419A2920(char (&)[64], const char*, ...);   // 0x00000001419A2920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142CC2F00(Owner260*);   // 0x0000000142CC2F00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001430E0560(Desc_142E777C0*, Depth_143104F70*, Texture_142CC8F90*);   // 0x00000001430E0560
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143121DA0
void sub_0000000143121DA0(Upsampler_143121DA0* pArg1, Context_143121DA0* pArg2, Owner260* pArg3)
{
    Desc_142E777C0 tDesc;
    tDesc.p00 = sub_0000000142CC2F00(pArg3);
    tDesc.n61 = 0;
    tDesc.n60 = 0;
    tDesc.n62 = 7;
    sub_00000001430E0560(&tDesc, pArg1->p640, pArg1->p648);
    tDesc.n09 = 1;
    tDesc.n70 = 1;
    tDesc.a74[0] = pArg1->p640->n1E4;
    tDesc.a0A[0] = { 1, 1, 1, 0, 1, 1, 0, 15 };
    pArg1->g30.sub_00000001430E0880("Upsample Overdraw", nullptr, nullptr);
    (Name_14101EE10&)tDesc = "Upsample Overdraw";
    void* pLocal6 = sub_00000001410249B0(sub_0000000142B78350());
    for (unsigned int nLocal7 = 2; nLocal7 > 0; --nLocal7)
    {
        unsigned int nLocal8 = nLocal7 - 1;
        char aLocal9[64];
        sub_00000001419A2920(aLocal9, "Upsample %d->%d", nLocal7, nLocal8);
        Lambda_143124400 tLocal11;
        Lambda_143124460 tLocal12;
        pArg1->g30.sub_0000000143103A70(aLocal9, pArg1->p640, pArg1->n630, nLocal8)
            ->sub_00000001430DFE60(&tDesc, pArg1->r20)
            ->sub_00000001430DF820(pArg2->p10, 10, &pArg3->n260, { pArg1->p648[nLocal7].sub_0000000142CC8F90()->p00, pArg1->p648[nLocal8].sub_0000000142CC8F90()->p00, pArg1->p640->sub_0000000143104F70(nLocal7)->p00 })
            ->sub_00000001430E0200(sub_0000000143124400(&tLocal11, nLocal8, pLocal6, pArg1))
            ->sub_00000001430E02B0(sub_0000000143124460(&tLocal12, nLocal8, pLocal6, pArg1));
    }
}
