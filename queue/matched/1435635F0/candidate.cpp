// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143564A80;
struct Object_143564A80_2;
struct Object_143564BF0;
struct Object_143564BF0_2;
struct Object_1435661B0;
struct Object_1435683B0_1;
struct Object_1435635F0;
struct Object_1435635F0_1;
struct Object_1435635F0_2;
struct Object_1435635F0_3;
struct Object_1435635F0_4;
struct Object_1435635F0_5;
struct Object_1435635F0_6;
struct Object_1435635F0_7;
struct Object_1435635F0_8;
struct Object_1435635F0_9;
struct Object_1435635F0_10;
struct Object_1435635F0
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned short _unk0x32;
    int _unk0x34;
};
struct Object_1435635F0_1
{
    Object_1435635F0_8* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1435635F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435635F0_3
{
    long long _unk0x00[15];
};
struct Object_1435635F0_4
{
    long long _unk0x00[2];
};
struct Object_1435635F0_5
{
    long long _unk0x00[2];
};
struct Object_1435635F0_6
{
    void* p00;                          // 0x00
};
struct Object_1435635F0_7
{
    void* p00;                          // 0x00
};
struct Object_1435635F0_8
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
};
struct Object_1435635F0_9
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1435635F0_10
{
    long long _unk0x00[8];
};

void* sub_00000001405030E0(void*, void*);   // 0x00000001405030E0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143564580(void*, void*, void*);   // 0x0000000143564580
bool sub_0000000143564A80(Object_143564A80*, Object_143564A80_2*);   // 0x0000000143564A80
void sub_0000000143564BF0(Object_143564BF0_2*, Object_143564BF0*);   // 0x0000000143564BF0
void* sub_00000001435653B0(void*, void*);   // 0x00000001435653B0
void* sub_0000000143565520(void*, void*);   // 0x0000000143565520
void* sub_0000000143566190(void*);   // 0x0000000143566190
void* sub_00000001435661B0(Object_1435661B0*);   // 0x00000001435661B0
void sub_00000001435662F0(void*);   // 0x00000001435662F0
void sub_0000000143566350(void*);   // 0x0000000143566350
void* sub_0000000143566460(void*);   // 0x0000000143566460
int sub_00000001435665C0(int);   // 0x00000001435665C0
void sub_00000001435665D0(void*, int);   // 0x00000001435665D0
int sub_00000001435668D0(void*);   // 0x00000001435668D0
void* sub_0000000143568340(void*);   // 0x0000000143568340
void* sub_00000001435683B0(Object_1435683B0_1*);   // 0x00000001435683B0
void sub_00000001435A4FC0(void*, void*, void*);   // 0x00000001435A4FC0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435635F0
unsigned char sub_00000001435635F0(Object_1435635F0_1* pArg1, void* pArg2, unsigned int nArg3, unsigned char nArg4, void* pArg5, unsigned char nArg6)
{
    Object_1435635F0 tLocal1;
    sub_00000001435661B0((Object_1435661B0*)(&tLocal1));
    tLocal1.n30 = nArg6;
    unsigned char nLocal2 = (unsigned char)sub_00000001435668D0(sub_0000000143566460(&pArg1->n10));
    tLocal1.n31 = ((Object_1435635F0_2*)sub_00000001405030E0(&nLocal2, &nArg4))->n00;
    Object_1435635F0_4 tLocal4 = {};
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        sub_00000001435665D0(&((Object_1435635F0_3*)pArg5)[nLocal3], sub_00000001435665C0(1));
        if (nArg6)
        {
            memcpy(&tLocal4, &((Object_1435635F0_5*)pArg2)[nLocal3], (unsigned long long)(unsigned int)tLocal1.n31);
            ((Object_1435635F0_6*)sub_00000001435653B0(&tLocal1, &tLocal4))->p00 = &((Object_1435635F0_3*)pArg5)[nLocal3];
        }
        else
        {
            ((Object_1435635F0_7*)sub_0000000143565520(&tLocal1, &((Object_1435635F0_5*)pArg2)[nLocal3]))->p00 = &((Object_1435635F0_3*)pArg5)[nLocal3];
        }
    }
    void* pLocal5 = &pArg1->p00->n258;
    Object_1435635F0_9* pLocal6 = (Object_1435635F0_9*)sub_0000000143568340(pLocal5);
    void* pLocal7 = sub_00000001435683B0((Object_1435683B0_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1435635F0_9*)(&pLocal6->n48))
    {
        void* pLocal8 = pLocal6;
        void* pLocal9;
        sub_0000000143566190(&pLocal9);
        Object_1435635F0_10 tLocal10;
        sub_0000000143564BF0((Object_143564BF0_2*)pLocal8, (Object_143564BF0*)(&tLocal10));
        E8 nLocal11 = (E8)(unsigned char)sub_0000000143564580(pArg1, &tLocal10, &pLocal9);
        if (nLocal11 != E8())
        {
            unsigned char nLocal12 = (unsigned char)nLocal11;
            sub_00000001435662F0(&pLocal9);
            sub_0000000143566350(&tLocal1);
            return (unsigned char)nLocal12;
        }
        sub_00000001435A4FC0(sub_0000000143566460(&pLocal9), (void*)sub_0000000143564A80, &tLocal1);
        sub_00000001435662F0(&pLocal9);
    }
    unsigned char nLocal13 = 0;
    sub_0000000143566350(&tLocal1);
    return (unsigned char)nLocal13;
}
