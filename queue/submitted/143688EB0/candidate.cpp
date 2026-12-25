// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367F750;
struct Object_143688EB0;
struct Object_143688EB0_1;
struct Object_143688EB0_2;
struct Object_143688EB0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_143688EB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x14];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x4];
    int n54;                            // 0x54
    char _unk0x58[0x10];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    void* p80;                          // 0x80
    char _unk0x88[0x10];
    void* p98;                          // 0x98
    char _unk0xA0[0x50];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    char _unk0x110[0x1C];
    int n12C;                           // 0x12C
    char _unk0x130[0x4];
    int n134;                           // 0x134
    char _unk0x138[0x8];
    void* p140;                         // 0x140
    char _unk0x148[0x38];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x20B];
    int n38C;                           // 0x38C
    char _unk0x390[0x8];
    int n398;                           // 0x398
    int n39C;                           // 0x39C
    unsigned char n3A0;                 // 0x3A0
    char _unk0x3A1[0x57];
    unsigned char n3F8;                 // 0x3F8
    unsigned char n3F9;                 // 0x3F9
    char _unk0x3FA[0x1];
    unsigned char n3FB;                 // 0x3FB
    char _unk0x3FC[0x64];
    unsigned char n460;                 // 0x460
    char _unk0x461[0xBF];
    void* p520;                         // 0x520
    int n528;                           // 0x528
    int n52C;                           // 0x52C
    void* p530;                         // 0x530
    char _unk0x538[0x40];
    int n578;                           // 0x578
    int n57C;                           // 0x57C
    int n580;                           // 0x580
    char _unk0x584[0x2B8];
    int n83C;                           // 0x83C
    int n840;                           // 0x840
    char _unk0x844[0xC];
    int n850;                           // 0x850
    char _unk0x854[0x4];
    void* p858;                         // 0x858
    void* p860;                         // 0x860
    void* p868;                         // 0x868
    char _unk0x870[0xC];
    int n87C;                           // 0x87C
    int n880;                           // 0x880
    char _unk0x884[0x4];
    void* p888;                         // 0x888
    int n890;                           // 0x890
    char _unk0x894[0x2C];
    int n8C0;                           // 0x8C0
    char _unk0x8C4[0x2C];
    unsigned char n8F0;                 // 0x8F0
    unsigned char n8F1;                 // 0x8F1
    char _unk0x8F2[0x2];
    unsigned char n8F4;                 // 0x8F4
    char _unk0x8F5[0x9];
    unsigned char n8FE;                 // 0x8FE
    char _unk0x8FF[0xF];
    unsigned char n90E;                 // 0x90E
    char _unk0x90F[0x5];
    unsigned char n914;                 // 0x914
    char _unk0x915[0x1];
    unsigned char n916;                 // 0x916
    unsigned char n917;                 // 0x917
    unsigned char n918;                 // 0x918
    unsigned char n919;                 // 0x919
    unsigned char n91A;                 // 0x91A
    char _unk0x91B[0xA];
    unsigned char n925;                 // 0x925
};
struct Object_143688EB0_2
{
    long long _unk0x00[24];
};

void sub_000000014367F750(Object_14367F750*, void*);   // 0x000000014367F750
int sub_0000000143685D40();   // 0x0000000143685D40
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
extern "C" void* __acrt_iob_func(unsigned int);
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760

// 0x0000000143688EB0
int sub_0000000143688EB0(Object_143688EB0* pArg1)
{
    Object_143688EB0_1* pLocal1 = (Object_143688EB0_1*)(&pArg1->n1D8);
    int nLocal2 = 0;
    pLocal1->p20 = __acrt_iob_func(1);
    pLocal1->p28 = __acrt_iob_func(0);
    pLocal1->p00 = __acrt_iob_func(2);
    pLocal1->p80 = (void*)fwrite;
    pLocal1->p98 = (void*)sub_0000000143AE8760;
    pLocal1->n8F0 = 0;
    pLocal1->n8F1 = 0;
    pLocal1->p68 = 0;
    pLocal1->pF0 = 0;
    pLocal1->pF8 = 0;
    pLocal1->p100 = 0;
    pLocal1->p108 = 0;
    pLocal1->p140 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pLocal1->p70 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pLocal1->n54 = -1;
    pLocal1->n398 = 0;
    pLocal1->n850 = 1;
    pLocal1->n528 = 60;
    pLocal1->p520 = (void*)5;
    pLocal1->n18 = 0;
    pLocal1->n38C = 0;
    pLocal1->n44 = 1;
    pLocal1->n48 = 1;
    pLocal1->n4C = 5;
    pLocal1->n8FE = 1;
    sub_000000014367F750((Object_14367F750*)(&pLocal1->n180), pArg1);
    pLocal1->n3F8 = 1;
    pLocal1->n3F9 = 1;
    pLocal1->n580 = -1;
    pLocal1->n3FB = 1;
    *(Object_143688EB0_2*)(&pLocal1->n460) = *(Object_143688EB0_2*)(&pLocal1->n3A0);
    pLocal1->n578 = 420;
    pLocal1->n57C = 493;
    pLocal1->n83C = -1;
    pLocal1->n840 = 15;
    pLocal1->n914 = 0;
    sub_0000000143685D40();
    pLocal1->n916 = 0;
    pLocal1->p858 = 0;
    pLocal1->p860 = 0;
    pLocal1->n917 = 0;
    pLocal1->n880 = 60;
    pLocal1->n87C = 60;
    pLocal1->n918 = 0;
    pLocal1->n90E = 1;
    pLocal1->n919 = 1;
    pLocal1->n91A = 1;
    pLocal1->n890 = 1000;
    pLocal1->n8F4 = 1;
    pLocal1->n52C = 0x4000;
    pLocal1->p530 = (void*)65536;
    pLocal1->n12C = 200;
    pLocal1->p868 = 0;
    pLocal1->n8C0 = 0xEA60;
    pLocal1->p888 = (void*)5;
    pLocal1->n134 = 118;
    pLocal1->n925 = 0;
    pLocal1->n39C = 2;
    return nLocal2;
}
