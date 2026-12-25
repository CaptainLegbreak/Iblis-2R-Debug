// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143194910;
struct Object_143194A40;
struct sub_0000000142E707A0_Record;
struct Object_14318CEE0;
struct Object_14318CEE0_1;
struct Object_14318CEE0_2;
struct Object_14318CEE0_3;
struct Object_14318CEE0_4;
struct Object_14318CEE0_5;
struct Object_14318CEE0_6;
struct Object_14318CEE0_7;
struct Object_14318CEE0_8;
struct Object_14318CEE0_9;
struct Object_14318CEE0_10;
struct Object_14318CEE0_11;
struct Object_14318CEE0_12;
struct Object_14318CEE0_13;
struct Object_14318CEE0_14;
struct Object_14318CEE0
{
    void* _unk0x00[3];
};
struct Object_14318CEE0_1
{
    void* p00;                          // 0x00
};
struct Object_14318CEE0_2
{
    long long _unk0x00[636];
};
struct Object_14318CEE0_3
{
    long long _unk0x00[12];
};
struct Object_14318CEE0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14318CEE0_5
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14318CEE0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14318CEE0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14318CEE0_8
{
    long long _unk0x00[12];
};
struct Object_14318CEE0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14318CEE0_10
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14318CEE0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_14318CEE0_12
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14318CEE0_13
{
    void* _unk0x00[5];
};
struct Object_14318CEE0_14
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

int sub_00000001409426F0(int);   // 0x00000001409426F0
void sub_00000001410153C0(void*);   // 0x00000001410153C0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void* sub_000000014318E8A0(void*, void*);   // 0x000000014318E8A0
void* sub_0000000143190540(void*, void*);   // 0x0000000143190540
void sub_00000001431912A0(void*);   // 0x00000001431912A0
void sub_0000000143191AF0(void*);   // 0x0000000143191AF0
void* sub_0000000143191DD0(void*, void*);   // 0x0000000143191DD0
void* sub_0000000143194180(void*, int);   // 0x0000000143194180
void* sub_0000000143194910(Object_143194910*);   // 0x0000000143194910
void* sub_0000000143194A40(Object_143194A40*);   // 0x0000000143194A40
void sub_00000001431974B0(void*, void*);   // 0x00000001431974B0
void sub_000000014327CB00(void*, void*, void*, int, int, int, void*);   // 0x000000014327CB00
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014318CEE0
void sub_000000014318CEE0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000142B782F0();
    Object_14318CEE0 tLocal2;
    PrismContext::GetThreadLoadingFrameBundle(pLocal1, &tLocal2);
    void* pLocal3 = ((Object_14318CEE0_1*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal2)))->p00;
    int nLocal4 = 158;
    Object_14318CEE0_2 tLocal5;
    sub_00000001431912A0(&tLocal5);
    sub_00000001431974B0(&tLocal5, (void*)158);
    int nLocal6 = 0;
    void* pLocal7 = sub_0000000143194A40((Object_143194A40*)sub_0000000142B78350());
    int nLocal8 = 0;
    for (; (unsigned int)nLocal8 < 30; ++nLocal8, ++nLocal6)
    {
        Object_14318CEE0_5* pLocal9 = (Object_14318CEE0_5*)(&((Object_14318CEE0_3*)pLocal7)[nLocal8]);
        memcpy(sub_0000000143191DD0(&tLocal5, (void*)(long long)nLocal6), &((Object_14318CEE0_4*)pLocal9)->n00, 16);
        memcpy(&((Object_14318CEE0_6*)sub_0000000143191DD0(&tLocal5, (void*)(long long)nLocal6))->n10, &((Object_14318CEE0_7*)(&pLocal9->n50))->n00, 16);
    }
    void* pLocal12 = sub_0000000143194910((Object_143194910*)sub_0000000142B78350());
    int nLocal13 = 0;
    for (; (unsigned int)nLocal13 < 128; ++nLocal13, ++nLocal6)
    {
        Object_14318CEE0_10* pLocal14 = (Object_14318CEE0_10*)(&((Object_14318CEE0_8*)pLocal12)[nLocal13]);
        memcpy(sub_0000000143191DD0(&tLocal5, (void*)(long long)nLocal6), &((Object_14318CEE0_9*)pLocal14)->n00, 16);
        memcpy(&((Object_14318CEE0_6*)sub_0000000143191DD0(&tLocal5, (void*)(long long)nLocal6))->n10, &((Object_14318CEE0_11*)(&pLocal14->n50))->n00, 16);
    }
    if (false)
    {
        sub_00000001410153C0(&pLocal3);
    }
    void* pLocal17 = &((Object_14318CEE0_12*)sub_000000014101F830(&tLocal2))->n80;
    Object_14318CEE0_13 tLocal19;
    void* pLocal18 = &tLocal19;
    void* pLocal21;
    void* pLocal20 = sub_000000014318E8A0(pLocal18, sub_0000000143190540(&pLocal21, &tLocal5));
    int nLocal22 = sub_00000001409426F0(158);
    void* pLocal23 = sub_0000000143194180(pArg3, nArg4);
    Object_14318CEE0_14* pLocal24 = (Object_14318CEE0_14*)sub_0000000141024630(pLocal3);
    sub_000000014327CB00(pLocal17, pLocal24 ? &pLocal24->n20 : 0, pLocal23, 0, 32, nLocal22, pLocal20);
    if (false)
    {
        sub_00000001410153C0(&pLocal3);
    }
    sub_0000000143191AF0(&tLocal5);
    sub_000000014101DBA0(&tLocal2);
}
