// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143455A30;
struct Object_143455A30_1;
struct Object_143458AE0;
struct Object_143458AE0_1;
struct Object_14345A2C0;
struct Object_14345A390;
struct Object_14345A3F0;
struct Object_14345A530;
struct Object_1434552E0;
struct Object_1434552E0_1;
struct Object_1434552E0_2;
struct Object_1434552E0_3;
struct Object_1434552E0_4;
struct Object_1434552E0_5;
struct Object_1434552E0_6;
struct Object_1434552E0_7;
struct Object_1434552E0_8;
struct Object_1434552E0_9;
struct Object_1434552E0
{
    void* _unk0x00[86];
};
struct Object_1434552E0_1
{
    int n00;                            // 0x00
};
struct Object_1434552E0_2
{
    char n00;                           // 0x00
};
struct Object_1434552E0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1434552E0_4
{
    char n00;                           // 0x00
};
struct Object_1434552E0_5
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    unsigned char a08[1];
};
struct Object_1434552E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1434552E0_7
{
    long long _unk0x00[20];
};
struct Object_1434552E0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1434552E0_9
{
    void* p00;                          // 0x00
};

char sub_00000001434536C0(int);   // 0x00000001434536C0
int sub_0000000143453CC0(void*, void*, int, void*);   // 0x0000000143453CC0
// iblis: differs the result is used here
int sub_0000000143455A30(void*, int, Object_143455A30_1*, void*, int, void*, Object_143455A30*);   // 0x0000000143455A30
double sub_0000000143458960(void*, void*);   // 0x0000000143458960
int sub_0000000143458AE0(void*, Object_143458AE0*, Object_143458AE0_1*);   // 0x0000000143458AE0
void sub_000000014345A260(void*, void*);   // 0x000000014345A260
void* sub_000000014345A2C0(Object_14345A2C0*);   // 0x000000014345A2C0
void sub_000000014345A300(void**);   // 0x000000014345A300
void sub_000000014345A340(void*);   // 0x000000014345A340
void* sub_000000014345A360(void***, void*);   // 0x000000014345A360
void* sub_000000014345A390(Object_14345A390**, void*);   // 0x000000014345A390
void* sub_000000014345A3F0(Object_14345A3F0*, int);   // 0x000000014345A3F0
void* sub_000000014345A490(void*);   // 0x000000014345A490
void* sub_000000014345A4B0(void*);   // 0x000000014345A4B0
int sub_000000014345A4D0(void*);   // 0x000000014345A4D0
void* sub_000000014345A530(Object_14345A530*, int, int);   // 0x000000014345A530
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0
extern "C" char* strncpy(char*, const char*, unsigned long long);
extern "C" int strncmp(const char*, const char*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void sub_0000000145348AC0(void*, int, int, void*, void*, char, int*);   // 0x0000000145348AC0

// 0x00000001434552E0
int sub_00000001434552E0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, Object_1434552E0_1* pArg6)
{
    Object_1434552E0 tLocal8;
    sub_000000014345A2C0((Object_14345A2C0*)(&tLocal8));
    int nLocal9 = 0;
    int nLocal10 = (int)strlen((const char*)pArg4);
    if (sub_00000001434536C0(pArg6->n00))
    {
        int nLocal1 = -1;
        sub_000000014345A340(&tLocal8);
        return nLocal1;
    }
    unsigned long long nLocal11 = (unsigned long long)pArg4;
    while (nLocal11 && ((Object_1434552E0_2*)nLocal11)->n00)
    {
        while (sub_0000000143AB13A0(((Object_1434552E0_2*)nLocal11)->n00))
        {
            ++nLocal11;
        }
        void* pLocal12 = strchr((const char*)nLocal11, 44);
        Object_1434552E0_3* pLocal13 = (Object_1434552E0_3*)strchr((const char*)nLocal11, 59);
        if (!pLocal12)
        {
            pLocal12 = &((char*)pArg4)[nLocal10];
        }
        unsigned long long nLocal14;
        if (pLocal13 && pLocal13 < pLocal12)
        {
            nLocal14 = (unsigned long long)(&pLocal13->n01);
            if (((Object_1434552E0_4*)nLocal14)->n00 == 113)
            {
                ++nLocal14;
            }
            while (sub_0000000143AB13A0(((Object_1434552E0_4*)nLocal14)->n00))
            {
                ++nLocal14;
            }
            if (((Object_1434552E0_4*)nLocal14)->n00 == 61)
            {
                ++nLocal14;
            }
            while (sub_0000000143AB13A0(((Object_1434552E0_4*)nLocal14)->n00))
            {
                ++nLocal14;
            }
            float fLocal15 = (float)sub_0000000143458960((void*)nLocal14, 0);
            ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->f00 = fLocal15;
        }
        else
        {
            ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->f00 = 1.0f;
            pLocal13 = (Object_1434552E0_3*)pLocal12;
        }
        ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->n04 = 0;
        nLocal14 = (unsigned long long)((char*)pLocal13 - 1);
        for (; (void*)pLocal13 > (void*)nLocal11 && sub_0000000143AB13A0(((Object_1434552E0_4*)nLocal14)->n00); --nLocal14)
        {
        }
        int nLocal16 = (int)(nLocal14 + 1 - nLocal11);
        if (nLocal16 > 157)
        {
            pArg6->n00 = 15;
            int nLocal2 = -1;
            sub_000000014345A340(&tLocal8);
            return nLocal2;
        }
        sub_000000014533D970((void*)nLocal11, (void*)1);
        strncpy((char*)((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08, (const char*)nLocal11, (unsigned long long)(&((Object_1434552E0_6*)((long long)nLocal16))->n00));
        ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08[nLocal16] = 0;
        Object_1434552E0_7 tLocal18;
        int nLocal17 = sub_0000000143453CC0(((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08, &tLocal18, 157, pArg6);
        if (sub_00000001434536C0(pArg6->n00))
        {
            int nLocal3 = -1;
            sub_000000014345A340(&tLocal8);
            return nLocal3;
        }
        if (nLocal17 != nLocal16 || (sub_000000014533D970(((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08, (void*)1), sub_000000014533D970(&tLocal18, (void*)1), strncmp((const char*)((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08, (const char*)(&tLocal18), (unsigned long long)(&((Object_1434552E0_6*)((long long)nLocal16))->n00))))
        {
            sub_000000014533D970(&tLocal18, (void*)1);
            strncpy((char*)((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08, (const char*)(&tLocal18), (unsigned long long)(&((Object_1434552E0_8*)((long long)nLocal17))->n00));
            ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal9))->a08[nLocal17] = 0;
        }
        ++nLocal9;
        nLocal11 = (unsigned long long)pLocal12;
        while (((Object_1434552E0_2*)nLocal11)->n00 == 44)
        {
            ++nLocal11;
        }
        int nLocal20;
        int nLocal19;
        if (nLocal9 >= sub_000000014345A4D0(&tLocal8) && (nLocal19 = sub_000000014345A4D0(&tLocal8), nLocal20 = sub_000000014345A4D0(&tLocal8) << 1, !sub_000000014345A530((Object_14345A530*)(&tLocal8), nLocal20, nLocal19)))
        {
            pArg6->n00 = 7;
            int nLocal4 = -1;
            sub_000000014345A340(&tLocal8);
            return nLocal4;
        }
    }
    sub_0000000145348AC0(sub_000000014345A4B0(&tLocal8), nLocal9, 168, (void*)sub_0000000143458AE0, 0, 1, (int*)pArg6);
    if (sub_00000001434536C0(pArg6->n00))
    {
        int nLocal5 = -1;
        sub_000000014345A340(&tLocal8);
        return nLocal5;
    }
    void* pLocal21;
    sub_000000014345A260(&pLocal21, 0);
    if (!sub_000000014345A3F0((Object_14345A3F0*)(&pLocal21), nLocal9))
    {
        pArg6->n00 = 7;
        int nLocal6 = -1;
        sub_000000014345A300(&pLocal21);
        sub_000000014345A340(&tLocal8);
        return nLocal6;
    }
    int nLocal22 = 0;
    for (; nLocal22 < nLocal9; ++nLocal22)
    {
        void* pLocal23 = ((Object_1434552E0_5*)sub_000000014345A390((Object_14345A390**)(&tLocal8), (void*)(long long)nLocal22))->a08;
        ((Object_1434552E0_9*)sub_000000014345A360((void***)(&pLocal21), (void*)(long long)nLocal22))->p00 = pLocal23;
    }
    int nLocal24 = sub_0000000143455A30(pArg1, nArg2, (Object_143455A30_1*)pArg3, sub_000000014345A490(&pLocal21), nLocal9, pArg5, (Object_143455A30*)pArg6);
    int nLocal7 = nLocal24;
    sub_000000014345A300(&pLocal21);
    sub_000000014345A340(&tLocal8);
    return nLocal7;
}
