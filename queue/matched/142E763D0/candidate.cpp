// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E6E630;
struct Object_142E81220;
struct sub_0000000142E6F140_Object;
struct Object_142E763D0;
struct Object_142E763D0;
struct Object_142E763D0;
struct Object_142E763D0_3;
struct Object_142E763D0_4;
struct Object_142E763D0;
struct Object_142E763D0_6;
struct Object_142E763D0;
struct Object_142E763D0_8;
struct Object_142E763D0_9;
struct Object_142E763D0;
struct Object_142E763D0_11;
struct Object_142E763D0;
struct Object_142E763D0_13;
struct Object_142E763D0_14;
struct Object_142E763D0_13;
struct Object_142E763D0;
struct Object_142E763D0_17;
struct Object_142E763D0_13;
struct Object_142E763D0
{
    long long _unk0x00[8];
};
struct Object_142E763D0_3
{
    void* _unk0x00[8];
};
struct Object_142E763D0_4
{
    long long _unk0x00[8];
};
struct Object_142E763D0_6
{
    void* _unk0x00[8];
};
struct Object_142E763D0_8
{
    void* _unk0x00[8];
};
struct Object_142E763D0_9
{
    long long _unk0x00[8];
};
struct Object_142E763D0_11
{
    void* _unk0x00[8];
};
struct Object_142E763D0_13
{
    void* _unk0x00[3];
};
struct Object_142E763D0_14
{
    void* _unk0x00[3];
};
struct Object_142E763D0_17
{
    void* _unk0x00[4];
};

void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142CC3980(void*);   // 0x0000000142CC3980
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0
void* sub_0000000142E6E630(Object_142E6E630*);   // 0x0000000142E6E630
void* sub_0000000142E75E50(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E75E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142E81220(Object_142E81220*, void*, int);   // 0x0000000142E81220
void* sub_0000000142E813E0(void*, void*, int);   // 0x0000000142E813E0

extern Object_142E763D0 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142E763D0
void* sub_0000000142E763D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    void* pLocal1 = sub_0000000142B837F0(sub_0000000142B78350());
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal1);
        Object_142E763D0 tLocal3;
        tLocal3 = *(Object_142E763D0*)sub_0000000142E6E630((Object_142E6E630*)pLocal1);
        Object_142E763D0 tLocal4;
        tLocal4 = tLocal3;
        if (nArg6 == 3)
        {
            void* pLocal5 = sub_0000000142B78350();
            Object_142E763D0 tLocal8;
            Object_142E763D0_3 tLocal6;
            Object_142E763D0_4 tLocal7;
            tLocal8 = *(Object_142E763D0*)sub_0000000141027E40(&tLocal6, sub_0000000142E813E0(pLocal5, &tLocal7, nArg6), &tLocal4);
            tLocal4 = tLocal8;
        }
        Object_142E763D0_6 tLocal9;
        Object_142E763D0 tLocal10;
        tLocal10 = *(Object_142E763D0*)sub_0000000141027E40(&tLocal9, &tLocal4, sub_0000000142CC3980(pLocal1));
        void* pLocal11 = sub_0000000142B78350();
        Object_142E763D0_8 tLocal12;
        Object_142E763D0_9 tLocal13;
        Object_142E763D0 tLocal14;
        tLocal14 = *(Object_142E763D0*)sub_0000000141027E40(&tLocal12, sub_0000000142E81220((Object_142E81220*)pLocal11, &tLocal13, nArg6), &tLocal3);
        tLocal3 = tLocal14;
        Object_142E763D0_11 tLocal15;
        Object_142E763D0 tLocal16;
        tLocal16 = *(Object_142E763D0*)sub_0000000141027E40(&tLocal15, &tLocal3, pLocal2);
        void* pLocal17 = sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)pLocal1);
        Object_142E763D0_13 tLocal19;
        Object_142E763D0_14 tLocal18;
        tLocal19 = *(Object_142E763D0_13*)sub_0000000142E75E50(&tLocal18, pArg2, pLocal2, pLocal2, &tLocal3, &tLocal16, &tLocal10, pLocal17, pArg3, pArg4, nArg5);
        *(Object_142E763D0_13*)pArg1 = tLocal19;
        return pArg1;
    }
    else
    {
        Object_142E763D0 tLocal20;
        tLocal20 = g_000000014826EF50;
        Object_142E763D0_17 tLocal21;
        Object_142E763D0_13 tLocal22;
        tLocal22 = *(Object_142E763D0_13*)sub_0000000142E75E50(&tLocal21, pArg2, &tLocal20, &tLocal20, &tLocal20, &tLocal20, &tLocal20, &tLocal20, pArg4, pArg4, nArg5);
        *(Object_142E763D0_13*)pArg1 = tLocal22;
        return pArg1;
    }
}
