// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C29590;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C29730;
struct Object_140C29730
{
    void* p00;                          // 0x00
    long long a08[8];
    int a48[8];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

int SUNITDMG_ComputeExperienceGain(D2GameStrc*, void*, int, int, int);   // 0x0000000140C29270
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C293B0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C293B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C29590(void*, UNIT*, Object_140C29590*);   // 0x0000000140C29590
void sub_0000000140D87110(Object_140C9ED20*, UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140D87110
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C29730
void SUNITDMG_DistributePartyExperience(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140C29730 tLocal1;
    memset(&tLocal1, 0, 112);
    tLocal1.p00 = pArg3;
    sub_0000000140D87110((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (void(*)(void*,void*,void*))sub_0000000140C29590, &tLocal1);
    if (tLocal1.n68 <= 0 || tLocal1.n6C <= 0)
    {
        return;
    }
    if (tLocal1.n68 == 1)
    {
        int nLocal2 = SUNITDMG_ComputeExperienceGain((D2GameStrc*)pArg1, pArg2, nArg4, nArg5, nArg6);
        sub_0000000140C293B0((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg4, nLocal2);
        return;
    }
    void* pLocal3 = (void*)(long long)nArg6;
    void* pLocal4 = (void*)(long long)tLocal1.n68;
    void* pLocal5 = (char*)pLocal3 + (long long)pLocal3 * (long long)((char*)pLocal4 - 1) * 89 / 256;
    double fLocal6 = (double)(long long)pLocal5;
    double fLocal7 = (double)tLocal1.n6C;
    double fLocal8 = fLocal6 / fLocal7;
    int nLocal9 = 0;
    for (; nLocal9 < tLocal1.n68; ++nLocal9)
    {
        void* pLocal10 = (void*)tLocal1.a08[nLocal9];
        int nLocal11 = tLocal1.a48[nLocal9];
        double fLocal12 = (double)nLocal11;
        long long nLocal13 = (long long)(fLocal12 * fLocal8);
        if (nLocal13 > 0x7FFFFFFF)
        {
            nLocal13 = 0x7FFFFFFF;
        }
        int nLocal14 = *(int*)((char*)&nLocal13 + 0);
        nLocal14 = SUNITDMG_ComputeExperienceGain((D2GameStrc*)pArg1, pLocal10, nLocal11, nArg5, nLocal14);
        sub_0000000140C293B0((D2GameStrc*)pArg1, (UNIT*)pLocal10, nLocal11, nLocal14);
    }
}
