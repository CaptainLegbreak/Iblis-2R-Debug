// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FB030;
struct Object_1416D8640;
struct Object_1416D8640_1;
struct Object_1416D8640_2;
struct Object_1416D8640_3;
struct Object_1416D8640_4;
struct Object_1416D8640_5;
struct Object_1416D8640_6;
struct Object_1416D8640_7;
struct Object_1416D8640
{
    void* _unk0x00[3];
};
struct Object_1416D8640_1
{
    void* _unk0x00[3];
};
struct Object_1416D8640_2
{
    void* _unk0x00[3];
};
struct Object_1416D8640_3
{
    void* _unk0x00[3];
};
struct Object_1416D8640_4
{
    void* _unk0x00[3];
};
struct Object_1416D8640_5
{
    void* _unk0x00[3];
};
struct Object_1416D8640_6
{
    void* _unk0x00[3];
};
struct Object_1416D8640_7
{
    void* _unk0x00[3];
};

extern char g_000000014AC598F0[];   // 0x000000014AC598F0
extern char g_000000014AC59910[];   // 0x000000014AC59910
extern char g_000000014AC59990[];   // 0x000000014AC59990
extern char g_000000014AC59B08[];   // 0x000000014AC59B08
bool sub_00000001416DFEA0(void*, void*);   // 0x00000001416DFEA0
bool sub_00000001416DFEF0(void*, void*);   // 0x00000001416DFEF0
bool sub_00000001416DFF40(void*, void*);   // 0x00000001416DFF40
bool sub_00000001416DFF90(void*, void*);   // 0x00000001416DFF90
void* sub_00000001416E6910(void*, void*);   // 0x00000001416E6910
void* sub_00000001416E6980(void*, void*);   // 0x00000001416E6980
void* sub_00000001416E69F0(void*, void*);   // 0x00000001416E69F0
void* sub_00000001416E6A60(void*, void*);   // 0x00000001416E6A60
void* sub_00000001416E6F60(void*, void*, void*);   // 0x00000001416E6F60
void* sub_00000001416E70C0(void*, void*, void*);   // 0x00000001416E70C0
void* sub_00000001416E7220(void*, void*, void*);   // 0x00000001416E7220
void* sub_00000001416E7380(void*, void*, void*);   // 0x00000001416E7380
int sub_00000001431FB030(Object_1431FB030*, unsigned int);   // 0x00000001431FB030

// 0x00000001416D8640
int sub_00000001416D8640(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    Object_1416D8640 tLocal3;
    void* pLocal2 = sub_00000001416E70C0(g_000000014AC59910, &tLocal3, &nLocal1);
    Object_1416D8640_1 tLocal5;
    void* pLocal4 = sub_00000001416E6980(g_000000014AC59910, &tLocal5);
    Object_1416D8640_6 tLocal18;
    void* pLocal12;
    Object_1416D8640_4 tLocal13;
    void* pLocal7;
    void* pLocal9;
    void* pLocal14;
    void* pLocal17;
    void* pLocal19;
    Object_1416D8640_7 tLocal20;
    Object_1416D8640_3 tLocal10;
    int nLocal6;
    int nLocal11;
    Object_1416D8640_2 tLocal8;
    int nLocal16;
    Object_1416D8640_5 tLocal15;
    if (sub_00000001416DFEF0(pLocal2, pLocal4) || (nLocal6 = nArg2, pLocal7 = sub_00000001416E6F60(g_000000014AC59B08, &tLocal8, &nLocal6), pLocal9 = sub_00000001416E6910(g_000000014AC59B08, &tLocal10), sub_00000001416DFEA0(pLocal7, pLocal9)) || (nLocal11 = nArg2, pLocal12 = sub_00000001416E7220(g_000000014AC59990, &tLocal13, &nLocal11), pLocal14 = sub_00000001416E69F0(g_000000014AC59990, &tLocal15), sub_00000001416DFF40(pLocal12, pLocal14)) || (nLocal16 = nArg2, pLocal17 = sub_00000001416E7380(g_000000014AC598F0, &tLocal18, &nLocal16), pLocal19 = sub_00000001416E6A60(g_000000014AC598F0, &tLocal20), sub_00000001416DFF90(pLocal17, pLocal19)) || nArg2 == 160)
    {
        nArg2 = 32;
    }
    return sub_00000001431FB030((Object_1431FB030*)pArg1, nArg2);
}
