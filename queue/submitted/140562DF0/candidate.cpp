// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140564440;
struct Object_140564AC0;
struct Object_140562DF0;
struct Object_140562DF0_1;
struct Object_140562DF0_2;
struct Object_140562DF0_3;
struct Object_140562DF0_4;
struct Object_140562DF0_5;
struct Object_140562DF0_6;
struct Object_140562DF0
{
    void* _unk0x00[2];
};
struct Object_140562DF0_1
{
    long long _unk0x00[4];
};
struct Object_140562DF0_2
{
    void* _unk0x00[3];
};
struct Object_140562DF0_3
{
    void* _unk0x00[4];
};
struct Object_140562DF0_4
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_140562DF0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_140562DF0_6
{
    long long _unk0x00[4];
};

extern char g_0000000149DCCC20[];   // 0x0000000149DCCC20
extern char g_0000000149DCCCA0[];   // 0x0000000149DCCCA0
int sub_00000001403690C0();   // 0x00000001403690C0
bool sub_00000001403695B0();   // 0x00000001403695B0
void sub_0000000140483350(int, int, int);   // 0x0000000140483350
void* sub_0000000140564440(Object_140564440*, int, int);   // 0x0000000140564440
bool sub_00000001405648C0(void*, void*);   // 0x00000001405648C0
void* sub_0000000140564960(void*, void*);   // 0x0000000140564960
void* sub_0000000140564AC0(Object_140564AC0*, void*);   // 0x0000000140564AC0
void* sub_0000000140564C40(void*);   // 0x0000000140564C40
void* sub_0000000140566470(void*, void*);   // 0x0000000140566470
void sub_0000000140566C50(void*, void*, void*);   // 0x0000000140566C50

// 0x0000000140562DF0
void* sub_0000000140562DF0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 12;
    Object_140562DF0 tLocal2;
    sub_0000000140564440((Object_140564440*)(&tLocal2), nArg2, nArg3);
    if (sub_00000001403695B0())
    {
        nLocal1 = 1;
    }
    unsigned int nLocal3 = 0;
    void* pLocal4 = (Object_140562DF0_1*)g_0000000149DCCCA0 + nArg1;
    Object_140562DF0_2 tLocal5;
    sub_0000000140566C50(pLocal4, &tLocal5, &tLocal2);
    Object_140562DF0_3 tLocal6;
    if (sub_00000001405648C0(&tLocal5, sub_0000000140566470(g_0000000149DCCCA0, &tLocal6)))
    {
        nLocal3 = ((Object_140562DF0_4*)sub_0000000140564C40(&tLocal5))->n10;
    }
    unsigned int nLocal7 = sub_00000001403690C0();
    unsigned char nLocal8 = nLocal7 < nLocal3 ? true : false;
    unsigned char nLocal9 = nLocal3 + nLocal1 < nLocal7 ? true : false;
    if (nLocal8 || nLocal9)
    {
        sub_0000000140483350(nArg1, nArg2, nArg3);
        void* pLocal10 = (Object_140562DF0_1*)g_0000000149DCCCA0 + nArg1;
        ((Object_140562DF0_5*)sub_0000000140564960(pLocal10, &tLocal2))->n00 = nLocal7;
    }
    void* pLocal11 = (Object_140562DF0_6*)g_0000000149DCCC20 + nArg1;
    return sub_0000000140564AC0((Object_140564AC0*)pLocal11, &tLocal2);
}
