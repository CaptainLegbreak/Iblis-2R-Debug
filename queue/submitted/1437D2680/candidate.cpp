// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _bcThreadWalkContext;
struct Object_143782350;
struct Object_143782450;
struct Object_1437D2EC0;
struct Object_1437D2680;
struct Object_1437D2680_1;
struct Object_1437D2680_2;
struct Object_1437D2680_3;
struct Object_1437D2680
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                     // 0x4E0
    char _unk0x4E1[0x4CF];
};
struct Object_1437D2680_1
{
    unsigned long long n00;                 // 0x00
};
struct Object_1437D2680_2
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1437D2680_3
{
    long long _unk0x00[154];
};

void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void sub_00000001437822F0(_bcThreadWalkContext*);   // 0x00000001437822F0
void* _bcWalkStack(Object_143782350*);   // 0x0000000143782350
int sub_0000000143782450(Object_143782450*);   // 0x0000000143782450
bool _bcCaptureThreadContext(_bcThreadWalkContext*, void*);   // 0x0000000143782490
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0
bool sub_00000001437D2BF0(void*, void*, unsigned long long);   // 0x00000001437D2BF0
void* sub_00000001437D2EC0(Object_1437D2EC0*);   // 0x00000001437D2EC0

// 0x00000001437D2680
void* sub_00000001437D2680(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, unsigned long long nArg5, unsigned long long nArg6)
{
    Object_1437D2680 tLocal4;
    sub_00000001437D2EC0((Object_1437D2EC0*)(&tLocal4));
    if (pArg1 == (void*)sub_000000014378F9F0())
    {
        sub_0000000143782450((Object_143782450*)(&tLocal4));
    }
    else
    {
        if (!_bcCaptureThreadContext((_bcThreadWalkContext*)(&tLocal4), pArg1))
        {
            void* pLocal1 = 0;
            sub_00000001437822F0((_bcThreadWalkContext*)(&tLocal4));
            return pLocal1;
        }
    }
    Object_1437D2680_2* pLocal5 = (Object_1437D2680_2*)pArg2;
    void* pLocal6 = (void**)pArg2 + (((Object_1437D2680_1*)sub_0000000140352640((void**)(&nArg6), (void**)(&nArg3)))->n00);
    while (pLocal5 < pLocal6)
    {
        void* pLocal7 = _bcWalkStack((Object_143782350*)(&tLocal4));
        if (sub_00000001437D2BF0(pLocal7, pArg4, nArg5))
        {
            void* pLocal2 = (void*)((long long)((char*)pLocal5 - (char*)pArg2) >> 3);
            sub_00000001437822F0((_bcThreadWalkContext*)(&tLocal4));
            return pLocal2;
        }
        pLocal5->p00 = pLocal7;
        pLocal5 = (Object_1437D2680_2*)(&pLocal5->n08);
    }
    if (nArg6 < nArg3)
    {
        unsigned long long nLocal8 = 0;
        *(Object_1437D2680_3*)(&tLocal4.n4E0) = *(Object_1437D2680_3*)(&tLocal4);
        while (!sub_00000001437D2BF0(_bcWalkStack((Object_143782350*)(&tLocal4.n4E0)), pArg4, nArg5))
        {
            ++nLocal8;
        }
        unsigned long long nLocal9 = nArg3 - nArg6;
        for (; nLocal9 < nLocal8; --nLocal8)
        {
            _bcWalkStack((Object_143782350*)(&tLocal4));
        }
        void* pLocal10;
        while ((pLocal10 = (void*)nLocal8, --nLocal8, pLocal10))
        {
            pLocal5->p00 = _bcWalkStack((Object_143782350*)(&tLocal4));
            pLocal5 = (Object_1437D2680_2*)(&pLocal5->n08);
        }
    }
    void* pLocal3 = (void*)((long long)((char*)pLocal5 - (char*)pArg2) >> 3);
    sub_00000001437822F0((_bcThreadWalkContext*)(&tLocal4));
    return pLocal3;
}
