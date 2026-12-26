// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_1403977E0;
struct Object_1415CF480;
struct Object_142D58F30_1;
struct Object_142D6C560;
struct sub_000000014033A950_Object;
struct Object_142D57B20;
struct Object_142D57B20_1;
struct Object_142D57B20_2;
struct Object_142D57B20_3;
struct Object_142D57B20_4;
struct Object_142D57B20_5;
struct Object_142D57B20_6;
struct Object_142D57B20_7;
struct Object_142D57B20_8;
struct Object_142D57B20
{
    void* _unk0x00[8];
};
struct Object_142D57B20_1
{
    long long _unk0x00[166];
};
struct Object_142D57B20_2
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_142D57B20_3
{
    void* p00;                          // 0x00
    Object_142D57B20_5* p08;            // 0x08
    Object_142D57B20_7* p10;            // 0x10
    Object_142D57B20_8* p18;            // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    float f28;                          // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
#pragma pack(pop)
struct Object_142D57B20_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142D57B20_5
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_142D57B20_6
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_142D57B20_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D57B20_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern char g_000000014B018D70[];   // 0x000000014B018D70
// iblis: differs only its bytes are used here
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014050A820(void*);   // 0x000000014050A820
int sub_00000001415CF480(Object_1415CF480*);   // 0x00000001415CF480
void sub_0000000142D366D0(void*, void*);   // 0x0000000142D366D0
int sub_0000000142D57F50(int, int, int);   // 0x0000000142D57F50
void* sub_0000000142D58F30(Object_142D58F30_1*);   // 0x0000000142D58F30
bool sub_0000000142D59B60(int, void*);   // 0x0000000142D59B60
void sub_0000000142D67140(void*);   // 0x0000000142D67140
void sub_0000000142D671A0(void*);   // 0x0000000142D671A0
void sub_0000000142D68010(void*);   // 0x0000000142D68010
void sub_0000000142D68050(void*);   // 0x0000000142D68050
void* sub_0000000142D6B860(void*);   // 0x0000000142D6B860
void sub_0000000142D6C560(Object_142D6C560*, int);   // 0x0000000142D6C560
void* sub_0000000142D6FA70(void*);   // 0x0000000142D6FA70
void* sub_0000000142D70640(void*);   // 0x0000000142D70640
void sub_0000000142D707E0(void*, void*, void*);   // 0x0000000142D707E0
void sub_0000000142D70E30(void*);   // 0x0000000142D70E30
void sub_0000000142D71130(void*, void*);   // 0x0000000142D71130
void* sub_0000000142D719B0(void*);   // 0x0000000142D719B0
// iblis: differs the caller takes 8 bytes
void* sub_0000000142D719E0(void*);   // 0x0000000142D719E0
bool sub_0000000142D71A50(void*, unsigned long long);   // 0x0000000142D71A50

// 0x0000000142D57B20
void sub_0000000142D57B20()
{
    Object_142D57B20 tLocal1;
    sub_0000000142D58F30((Object_142D58F30_1*)(&tLocal1));
    void* pLocal2;
    Lock_143E5C680(&pLocal2, g_000000014B019998);
    void* pLocal3 = sub_0000000142D6B860(g_000000014B0199A8);
    Object_142D57B20_1 tLocal4;
    sub_0000000142D67140(&tLocal4);
    Object_142D57B20_2 tLocal5;
    sub_0000000142D671A0(&tLocal5);
    Object_142D57B20_3 tLocal6;
    tLocal6.n24 = -1;
    tLocal6.f28 = 3.402823466e+38f;
    sub_0000000142D71130(&tLocal5, &tLocal6.n24);
    tLocal6.n2C = 9;
    tLocal6.n30 = 9;
    void* pLocal7 = (void*)(*(long long*)((char*)&tLocal6 + 44));
    void* pLocal8 = sub_00000001403576C0((Object_1403576C0_1*)(&g_000000014B018CA0), (Object_1403576C0_2*)(&pLocal7));
    int nLocal9 = 0;
    for (; (void*)(long long)nLocal9 < sub_0000000142D719B0(pLocal3); ++nLocal9)
    {
        if (!sub_0000000142D71A50(pLocal3, (long long)nLocal9))
        {
            continue;
        }
        void* pLocal10;
        sub_0000000142D366D0(&pLocal10, (void**)g_000000014B018D70 + nLocal9);
        if (sub_0000000140388800(&pLocal10))
        {
            unsigned char nLocal11 = (unsigned char)sub_0000000142D59B60(nLocal9, &tLocal1);
            if (nLocal11)
            {
                sub_0000000140398420(&tLocal4, &nLocal9);
            }
            else
            {
                Object_142D57B20_4 tLocal12;
                tLocal12.n00 = nLocal9 % 18;
                tLocal12.n04 = nLocal9 / 18;
                tLocal6.p00 = sub_0000000140357670((Object_140357670_1*)(&pLocal8), (Object_140357670_2*)(&tLocal12));
                *(int*)((char*)&tLocal6 + 0) = sub_0000000142D57F50(*(int*)((char*)&tLocal6 + 0), -9, 8);
                *(int*)((char*)&tLocal6 + 4) = sub_0000000142D57F50(*(int*)((char*)&tLocal6 + 4), -9, 8);
                float fLocal13 = (float)sub_00000001415CF480((Object_1415CF480*)(&tLocal6));
                tLocal6.p08 = (Object_142D57B20_5*)sub_0000000142D6FA70(&tLocal5);
                for (; tLocal6.p08 != sub_0000000142D70640(&tLocal5); tLocal6.p08 = (Object_142D57B20_5*)(&tLocal6.p08->n08))
                {
                    if (tLocal6.p08->f04 > fLocal13)
                    {
                        Object_142D57B20_6 tLocal14;
                        tLocal14.n00 = nLocal9;
                        tLocal14.f04 = fLocal13;
                        sub_0000000142D707E0(&tLocal5, tLocal6.p08, &tLocal14);
                        if (sub_0000000142D719E0(&tLocal5) > (void*)2)
                        {
                            sub_0000000142D70E30(&tLocal5);
                        }
                        break;
                    }
                }
            }
        }
        sub_0000000140386E20(&pLocal10);
    }
    if (sub_000000014050A820(&tLocal4) < (void*)2)
    {
        void* pLocal15 = &tLocal5;
        tLocal6.p10 = (Object_142D57B20_7*)sub_0000000142D6FA70(pLocal15);
        void* pLocal16 = sub_0000000142D70640(pLocal15);
        for (; tLocal6.p10 != pLocal16; tLocal6.p10 = (Object_142D57B20_7*)(&tLocal6.p10->n08))
        {
            void* pLocal17 = tLocal6.p10->p00;
            if (*(int*)((char*)&pLocal17 + 0) != -1)
            {
                sub_0000000140398420(&tLocal4, &pLocal17);
            }
            else
            {
                break;
            }
            if (sub_000000014050A820(&tLocal4) >= (void*)2)
            {
                break;
            }
        }
    }
    void* pLocal18 = &tLocal4;
    tLocal6.p18 = (Object_142D57B20_8*)sub_00000001403963A0(pLocal18);
    void* pLocal19 = sub_00000001403977E0((Object_1403977E0*)pLocal18);
    for (; tLocal6.p18 != pLocal19; tLocal6.p18 = (Object_142D57B20_8*)(&tLocal6.p18->n04))
    {
        tLocal6.n20 = tLocal6.p18->n00;
        sub_0000000142D6C560((Object_142D6C560*)g_000000014B0199A8, tLocal6.n20);
    }
    sub_0000000142D68050(&tLocal5);
    sub_0000000142D68010(&tLocal4);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
