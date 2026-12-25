// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410249B0;
struct Object_1410249D0;
struct Object_1413AD9E0;
struct Object_142B81EC0;
struct Object_142B878B0_5;
struct Object_142B87CA0;
struct Object_142B93780;
struct Object_142EC3320;
struct Object_142EC3350;
struct Object_1431F0380;
struct Object_1431F0380_2;
struct Object_1431EBFA0;
struct Object_1431EBFA0_1;
struct Object_1431EBFA0_2;
struct Object_1431EBFA0_3;
struct Object_1431EBFA0_4;
struct Object_1431EBFA0_5;
struct Object_1431EBFA0_6;
struct Object_1431EBFA0_7;
struct Object_1431F0380
{
    Object_1431F0380(Object_1431F0380_2*, void*, int*, int*, int*, unsigned char*, unsigned char*, int*, int*);   // 0x00000001431F0380
    Object_1431F0380(const Object_1431F0380&);
    void* _unk0x00[103];
};
struct Object_1431EBFA0
{
    char _unk0x00[0xC4];
    unsigned char nC4;                  // 0xC4
};
struct Object_1431EBFA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1431EBFA0_2
{
    void* _unk0x00[2];
};
struct Object_1431EBFA0_3
{
    void* _unk0x00[2];
};
struct Object_1431EBFA0_4
{
    void* _unk0x00[2];
};
struct Object_1431EBFA0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
};
struct Object_1431EBFA0_6
{
    void* _unk0x00[5];
};
struct Object_1431EBFA0_7
{
    void* _unk0x00[2];
};

extern char g_000000014816F91A[];   // 0x000000014816F91A
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_00000001410249D0(Object_1410249D0*, int*, int*);   // 0x00000001410249D0
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
bool sub_00000001419A9630(void*, unsigned int);   // 0x00000001419A9630
float sub_00000001419EA980();   // 0x00000001419EA980
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B81700(Object_142B93780*, unsigned int, unsigned int);   // 0x0000000142B81700
void sub_0000000142B81EC0(Object_142B81EC0*, unsigned char);   // 0x0000000142B81EC0
namespace Renderer { 
void Flush(void*);   // 0x0000000142B87080
}
void sub_0000000142B878B0(Object_142B878B0_5*, int, unsigned char, unsigned char, void*, void*);   // 0x0000000142B878B0
void sub_0000000142B87CA0(Object_142B87CA0*, float);   // 0x0000000142B87CA0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142EC3320(Object_142EC3320*, float);   // 0x0000000142EC3320
void sub_0000000142EC3350(Object_142EC3350*, float);   // 0x0000000142EC3350
void* sub_00000001431ED8A0(void*, void*, void*);   // 0x00000001431ED8A0
void* sub_00000001431EDB00(void*, Object_1431F0380);   // 0x00000001431EDB00
// iblis: differs an object is passed by value
void sub_00000001431EF8E0(void*);   // 0x00000001431EF8E0
void* sub_00000001431EF9B0(void*);   // 0x00000001431EF9B0
void sub_00000001431F1D80(void*);   // 0x00000001431F1D80
void sub_00000001431F1DC0(void*);   // 0x00000001431F1DC0
void sub_00000001431F2050(void*, void*);   // 0x00000001431F2050
void* sub_00000001431F25B0(void*);   // 0x00000001431F25B0
void sub_00000001431F4000(void*, unsigned char);   // 0x00000001431F4000
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
extern "C" unsigned long long strlen(const char*);

// 0x00000001431EBFA0
void sub_00000001431EBFA0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000142B78350();
    int nLocal2;
    int nLocal3;
    sub_00000001410249D0((Object_1410249D0*)pLocal1, &nLocal2, &nLocal3);
    unsigned char aLocal4[256];
    if (!sub_00000001419A9630(aLocal4, 256))
    {
        aLocal4[0] = 0;
    }
    int nLocal5 = sub_0000000143797690(aLocal4, 1);
    if (!sub_000000014033AD30(&nLocal5))
    {
        aLocal4[0] = 0;
    }
    char aLocal6[784];
    sub_0000000140940CE0(aLocal6, aLocal4, g_000000014816F91A);
    unsigned long long nLocal7 = strlen((const char*)aLocal6);
    int nLocal8 = 0;
    while (true)
    {
        int nLocal9 = nLocal8;
        ++nLocal8;
        sub_0000000140362420(&aLocal6[nLocal7], (void*)((unsigned long long)(unsigned int)sub_0000000140340A90(aLocal6) - nLocal7), (void*)"animation-%dx%d-%03d.png", nArg1, nArg2, nLocal9);
        if (!sub_00000001437906D0(aLocal6))
        {
            break;
        }
    }
    unsigned char nLocal10 = ((Object_1431EBFA0*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->nC4;
    void* pLocal11 = sub_0000000142B78350();
    sub_0000000142B81EC0((Object_142B81EC0*)pLocal11, 0);
    unsigned char nLocal12 = ((Object_1431EBFA0_1*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->n08;
    void* pLocal13 = sub_0000000142B78350();
    sub_00000001431F4000(pLocal13, 0);
    Renderer::Flush(sub_0000000142B78350());
    void* pLocal14 = sub_0000000142B78350();
    sub_0000000142B81700((Object_142B93780*)pLocal14, nArg1, nArg2);
    void* pLocal15 = sub_0000000142B78350();
    sub_0000000142B87CA0((Object_142B87CA0*)pLocal15, 0.0329999998f);
    void* pLocal16 = sub_0000000142EC2920();
    sub_0000000142EC3320((Object_142EC3320*)pLocal16, 0.0329999998f);
    void* pLocal17 = sub_0000000142EC2920();
    float fLocal18 = sub_00000001419EA980();
    sub_0000000142EC3350((Object_142EC3350*)pLocal17, fLocal18);
    Object_1431EBFA0_2 tLocal19;
    sub_00000001431EF9B0(&tLocal19);
    Object_1431EBFA0_3 tLocal20;
    sub_00000001431EF9B0(&tLocal20);
    int nLocal21 = 1;
    for (; (unsigned int)nLocal21 <= (unsigned int)nArg3; ++nLocal21)
    {
        Object_1431EBFA0_4 tLocal22;
        sub_00000001431EF8E0(&tLocal22);
        sub_00000001431F2050(&((Object_1431EBFA0_5*)sub_00000001431F25B0(&tLocal22))->n08, &tLocal19);
        sub_00000001431F2050(&((Object_1431EBFA0_5*)sub_00000001431F25B0(&tLocal22))->n18, &tLocal20);
        ((Object_1431EBFA0_5*)sub_00000001431F25B0(&tLocal22))->n28 = nArg1;
        ((Object_1431EBFA0_5*)sub_00000001431F25B0(&tLocal22))->n2C = nArg2;
        int nLocal23 = nLocal21 - 1;
        ((Object_1431EBFA0_5*)sub_00000001431F25B0(&tLocal22))->n38 = nLocal23;
        void* pLocal24 = sub_0000000142B78350();
        Object_1431EBFA0_6 tLocal26;
        void* pLocal25 = &tLocal26;
        void* pLocal27 = sub_00000001431EDB00(pLocal25, Object_1431F0380((Object_1431F0380_2*)aLocal6, &tLocal22, &nLocal21, &nLocal2, &nLocal3, &nLocal10, &nLocal12, &nArg3, &nArg4));
        Object_1431EBFA0_7 tLocal29;
        void* pLocal28 = &tLocal29;
        void* pLocal30 = sub_00000001431ED8A0(pLocal28, &tLocal22, 0);
        int nLocal31 = nLocal21;
        sub_0000000142B878B0((Object_142B878B0_5*)pLocal24, nLocal31, 1, 0, pLocal30, pLocal27);
        sub_00000001431F1D80(&tLocal22);
    }
    sub_00000001431F1DC0(&tLocal20);
    sub_00000001431F1DC0(&tLocal19);
}
