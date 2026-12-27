// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345D680;
struct Object_14345D7D0_2;
struct Object_14345DDD0;
struct Object_143460B80;
struct Object_145348860;
struct Object_145354670;
struct Object_14345E640;
struct Object_14345E640_1;
struct Object_14345E640_2;
struct Object_14345E640_3;
struct Object_14345E640_4;
struct Object_14345E640
{
    int n00;                            // 0x00
};
struct Object_14345E640_1
{
    void* _unk0x00[8];
};
struct Object_14345E640_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14345E640_3
{
    char n00;                           // 0x00
};
struct Object_14345E640_4
{
    long long _unk0x00[30];
};

extern Object_14345D7D0_2* g_000000014B079C70[];   // 0x000000014B079C70
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_000000014345AA50();   // 0x000000014345AA50
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345D680(void*, Object_14345D680*);   // 0x000000014345D680
bool sub_000000014345D9C0(void*, unsigned char, void*);   // 0x000000014345D9C0
void* sub_000000014345DA20(void*);   // 0x000000014345DA20
void* sub_000000014345DBC0(void*, void*, int*);   // 0x000000014345DBC0
void* sub_000000014345DDD0(Object_14345DDD0*, void*, void*, long long, void*, unsigned char, void*);   // 0x000000014345DDD0
void* sub_000000014345E020(void*, void*);   // 0x000000014345E020
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143460B80(Object_143460B80*);   // 0x0000000143460B80
bool sub_0000000143460C20(int);   // 0x0000000143460C20
void sub_0000000145348860(Object_145348860*);   // 0x0000000145348860
bool sub_00000001453488A0(void*);   // 0x00000001453488A0
bool sub_0000000145354340(Object_145348860*, void*);   // 0x0000000145354340
void sub_0000000145354670(Object_145354670*, int*);   // 0x0000000145354670

extern char g_0000000149405458[];   // 0x0000000149405458

// 0x000000014345E640
void* sub_000000014345E640(void* pArg1, int nArg2, Object_14345E640* pArg3)
{
    if (sub_000000014345D2A0(pArg3->n00))
    {
        return 0;
    }
    Object_14345E640_1 tLocal1;
    sub_0000000145348860((Object_145348860*)(&tLocal1));
    if (nArg2 >= 0)
    {
        if (nArg2 >= 10)
        {
            return 0;
        }
        void* pLocal2;
        sub_0000000143424F60(&pLocal2, 0);
        if (((long long*)g_000000014B079C70)[nArg2])
        {
            void* pLocal3 = (void*)((long long*)g_000000014B079C70)[nArg2];
            sub_0000000143424FD0(&pLocal2);
            return pLocal3;
        }
        int nLocal4 = 0;
        for (; nLocal4 < nArg2; ++nLocal4)
        {
            if (((Object_14345E640_2*)((long long*)g_000000014B079C70)[nLocal4])->p08 == g_0000000149405458)
            {
                void* pLocal5 = 0;
                sub_0000000143424FD0(&pLocal2);
                return pLocal5;
            }
        }
        sub_0000000143424FD0(&pLocal2);
        sub_000000014345D9C0(g_0000000149405458, 0, pArg3);
        void* pLocal6;
        sub_0000000143424F60(&pLocal6, 0);
        void* pLocal7 = (void*)((long long*)g_000000014B079C70)[nArg2];
        sub_0000000143424FD0(&pLocal6);
        return pLocal7;
    }
    Object_14345E640_3* pLocal8 = (Object_14345E640_3*)sub_000000014345DA20(pArg1);
    if (!pLocal8->n00)
    {
        if ((char)sub_0000000143460C20(pArg3->n00))
        {
            pArg3->n00 = 4;
        }
        return 0;
    }
    void* pLocal9 = sub_000000014345D680(pLocal8, (Object_14345D680*)pArg3);
    if (pLocal9 || sub_000000014345D2A0(pArg3->n00))
    {
        return pLocal9;
    }
    Object_14345E640_4 tLocal10;
    sub_000000014345DDD0((Object_14345DDD0*)(&tLocal10), sub_000000014345AA50(), pLocal8, (long long)pArg1, (void*)".dat", 1, pArg3);
    void* pLocal11;
    while (!(char)sub_00000001453488A0(&tLocal1) && (pLocal11 = sub_000000014345E020(&tLocal10, pArg3), pLocal11))
    {
        sub_0000000145354340((Object_145348860*)(&tLocal1), pLocal11);
    }
    if (sub_000000014345D2A0(pArg3->n00))
    {
        void* pLocal12 = 0;
        sub_0000000143460B80((Object_143460B80*)(&tLocal10));
        return pLocal12;
    }
    if (!(char)sub_00000001453488A0(&tLocal1))
    {
        pArg3->n00 = 4;
        void* pLocal13 = 0;
        sub_0000000143460B80((Object_143460B80*)(&tLocal10));
        return pLocal13;
    }
    sub_0000000145354670((Object_145354670*)(&tLocal1), (int*)pArg3);
    void* pLocal14 = sub_000000014345DBC0(pLocal8, &tLocal1, (int*)pArg3);
    sub_0000000143460B80((Object_143460B80*)(&tLocal10));
    return pLocal14;
}
