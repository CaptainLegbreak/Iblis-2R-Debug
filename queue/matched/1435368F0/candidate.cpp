// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DB460;
struct Object_14357A500;
struct bcFileAttributes;
struct Object_1435368F0;
struct Object_1435368F0_1;
struct Object_1435368F0_2;
struct Object_1435368F0_3;
struct Object_1435368F0_4;
struct Object_1435368F0_5;
struct Object_1435368F0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_1435368F0_1
{
    long long _unk0x00[32];
};
struct Object_1435368F0_2
{
    void* _unk0x00[3];
};
struct Object_1435368F0_3
{
    void* p00;                              // 0x00
    Object_1435368F0_5* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Ref_1435368F0
{
    void* p00;                              // 0x00
};
struct Object_1435368F0_4
{
    void* _unk0x00[98];
};
struct Object_1435368F0_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned int n28;                       // 0x28
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void sub_00000001434DB460(Object_1434DB460*);   // 0x00000001434DB460
void* Class_143506890_1(void*, void*);   // 0x0000000143506C40
void* sub_0000000143507050(void*);   // 0x0000000143507050
int sub_0000000143536D30(void*, void*);   // 0x0000000143536D30
void* sub_00000001435370C0(void*, void*, int);   // 0x00000001435370C0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
bool sub_00000001435371D0(int);   // 0x00000001435371D0
int sub_0000000143537210(int, int);   // 0x0000000143537210
int sub_0000000143537270(void*);   // 0x0000000143537270
void* sub_0000000143537290();   // 0x0000000143537290
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014357A4B0(void*, int);   // 0x000000014357A4B0
void* sub_000000014357A500(Object_14357A500*, void*);   // 0x000000014357A500
void* sub_000000014357C0D0(void*, int);   // 0x000000014357C0D0
int sub_0000000143790B00(void*, bcFileAttributes*);   // 0x0000000143790B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435368F0
void* sub_00000001435368F0(void* pArg1)
{
    Object_1435368F0_3* pLocal1 = (Object_1435368F0_3*)sub_00000001435370C0(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\installation_info.cpp", 41);
    if (!pArg1 || !(char)((unsigned char*)pArg1)[0])
    {
        return pLocal1;
    }
    Object_1435368F0 tLocal3;
    int nLocal2 = sub_0000000143790B00(pArg1, (bcFileAttributes*)(&tLocal3));
    int nLocal4 = nLocal2;
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1435368F0_1 tLocal5;
        sub_0000000143537150(&tLocal5, &nLocal4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\installation_info.cpp", 53, "Unable to stat install path: '%s'. Error (%u): %s", pArg1, nLocal4, &tLocal5);
        }
        return pLocal1;
    }
    Object_1435368F0_2 tLocal6;
    Class_143506890_1(&tLocal6, sub_0000000143537290());
    if (sub_00000001435371D0(sub_0000000143537210(tLocal3.n00, 1)))
    {
        int nLocal7 = sub_0000000143536D30(pArg1, &tLocal6);
        if (sub_000000014033AD30(&nLocal7))
        {
            pLocal1->p00 = sub_000000014357A4B0(sub_0000000143507050(&tLocal6), sub_0000000143537270(&tLocal6));
        }
        if (pLocal1->p00)
        {
            pLocal1->p10 = sub_000000014357A500((Object_14357A500*)pLocal1->p00, 0);
        }
        void* pLocal8 = pLocal1;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal6));
        return pLocal8;
    }
    Object_1435368F0_4 tLocal9;
    sub_0000000140940CE0(&tLocal9, pArg1, (void*)".flavor.info");
    int nLocal10 = sub_0000000143536D30(&tLocal9, &tLocal6);
    if (sub_000000014033AD30(&nLocal10))
    {
        pLocal1->p08 = (Object_1435368F0_5*)sub_000000014357C0D0(sub_0000000143507050(&tLocal6), sub_0000000143537270(&tLocal6));
    }
    if (pLocal1->p08)
    {
        sub_0000000140940CE0(&tLocal9, pArg1, (void*)"..");
        sub_0000000140940CE0(&tLocal9, &tLocal9, (void*)".build.info");
    }
    else
    {
        sub_0000000140940CE0(&tLocal9, pArg1, (void*)".build.info");
    }
    int nLocal11 = sub_0000000143536D30(&tLocal9, &tLocal6);
    if (sub_000000014033AD30(&nLocal11))
    {
        pLocal1->p00 = sub_000000014357A4B0(sub_0000000143507050(&tLocal6), sub_0000000143537270(&tLocal6));
    }
    if (pLocal1->p00)
    {
        if (pLocal1->p08)
        {
            void* pLocal12 = pLocal1->p08->n28 > 0 ? ((Ref_1435368F0*)pLocal1->p08->p20)[0].p00 : 0;
            pLocal1->p10 = sub_000000014357A500((Object_14357A500*)pLocal1->p00, pLocal12);
        }
        else
        {
            pLocal1->p10 = sub_000000014357A500((Object_14357A500*)pLocal1->p00, 0);
        }
    }
    void* pLocal13 = pLocal1;
    sub_00000001434DB460((Object_1434DB460*)(&tLocal6));
    return pLocal13;
}
