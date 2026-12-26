// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15FD0;
struct Object_141A163C0;
struct Object_141A1A2F0;
struct Object_141A1A6C0;
struct Object_141A1B7C0_1;
struct Object_141A1D110;
struct Object_141A1D110_1;
struct Object_141A1D110_2;
struct Object_141A1E180;
struct Object_141A1E180_1;
struct Object_141A1E180_2;
struct Object_141A1EB00;
struct Object_141A1EC00;
struct Object_141A1EC00_1;
struct Object_141A1EC00_2;
struct Object_141A1EC00_3;
struct Object_141A1EC00_4;
struct Object_141A1EC00_5;
struct Object_141A1EC00_6;
struct Object_141A1EC00_7;
struct Object_141A1EC00_7;
struct Object_141A1EC00_9;
struct Object_141A1EC00
{
    void* p00;                          // 0x00
};
struct Object_141A1EC00_1
{
    void* p00;                          // 0x00
};
struct Object_141A1EC00_2
{
    Object_141A1EC00_1* p00;            // 0x00
};
struct Settings_141A1EC00
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
};
struct Object_141A1EC00_3
{
    Object_141A1EC00_3();   // 0x0000000141A1A6C0
    ~Object_141A1EC00_3();   // 0x0000000141A1A760
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned long long p08;                          // 0x08
    unsigned long long p10;                          // 0x10
    unsigned long long p18;                          // 0x18
    unsigned long long p20;                          // 0x20
    char* p28;                  // 0x28
    char* p30;                  // 0x30
    char* p38;                  // 0x38
    char* p40;                  // 0x40
    unsigned char* p48;                          // 0x48
    unsigned long long p50;                          // 0x50
    unsigned char n58;                  // 0x58
    Settings_141A1EC00 tSettings;       // 0x60
};
struct Object_141A1EC00_4
{
    union { long long p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141A1EC00_5
{
    union { long long p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141A1EC00_6
{
    union { long long p00; char _bytes[8]; };                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141A1EC00_7
{
    union { long long p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141A1EC00_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Interface_141A1EC00
{
    virtual int vf0(void*, int, void*);
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A1A2F0(void*, void*, void*, void*, Object_141A1A2F0**);   // 0x0000000141A1A2F0
int sub_0000000141A1B7C0(Object_141A1B7C0_1*, void*, unsigned long long);   // 0x0000000141A1B7C0
int sub_0000000141A1D110(Object_141A1D110_2*, Object_141A1D110_1*, void*, void*, Object_141A1D110*);   // 0x0000000141A1D110
int sub_0000000141A1E180(Object_141A1E180_2*, Object_141A1E180_1*, void*, void*, Object_141A1E180*);   // 0x0000000141A1E180
void* sub_0000000141A1EB00(Object_141A1EB00*, int);   // 0x0000000141A1EB00
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1EC00
int sub_0000000141A1EC00(Object_141A1EC00_2* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, void* pArg5, Object_141A1EC00* pArg6)
{
    if (pArg6->p00)
    {
        return -1;
    }
    void* pLocal1 = pArg1->p00->p00;
    long long nLocal2 = (long long)pArg2;
    void* pLocal3 = (char*)pArg2 + nArg3;
    Object_141A1EC00_3 tLocal4;
    tLocal4.n00 = 0;
    tLocal4.n04 = 0;
    tLocal4.p08 = 0;
    tLocal4.p10 = 0;
    // arrays of one: only so do the three stand behind tLocal4 in the frame (as single structs they are sorted in with it)
    Settings_141A1EC00 aVideo[1];
    aVideo->n00 = -1;
    aVideo->n08 = -1;
    Settings_141A1EC00 aAudio[1];
    aAudio->n00 = -1;
    aAudio->n08 = -1;
    Settings_141A1EC00 aEncodings[1];
    aEncodings->n00 = -1;
    aEncodings->n08 = 0xFFFFFFFFFFFFFFFFULL;
    void* pLocal8 = (void*)1;
    while (nLocal2 < (long long)pLocal3)
    {
        long long nLocal11;
        long long nLocal10;
        int nLocal9 = sub_0000000141A164F0(pLocal1, &nLocal2, (long long)pLocal3, &nLocal10, &nLocal11);
        if (nLocal9 < 0)
        {
            return nLocal9;
        }
        if (nLocal11 < 0)
        {
            return -2;
        }
        void* pLocal14 = (void*)nLocal2;
        if (nLocal10 == 224)
        {
            aVideo->n00 = (long long)pLocal14;
            aVideo->n08 = (long long)nLocal11;
        }
        else
        {
            if (nLocal10 == 225)
            {
                aAudio->n00 = (long long)pLocal14;
                aAudio->n08 = (long long)nLocal11;
            }
            else
            {
                if (nLocal10 == 0x6D80)
                {
                    aEncodings->n00 = (long long)pLocal14;
                    aEncodings->n08 = (long long)nLocal11;
                }
                else
                {
                    if (nLocal10 == 0x73C5)
                    {
                        if (nLocal11 > 8)
                        {
                            return -2;
                        }
                        tLocal4.p08 = 0;
                        unsigned long long nLocal16 = (unsigned long long)pLocal14;
                        void* pLocal17 = (char*)pLocal14 + nLocal11;
                        while ((void*)nLocal16 != pLocal17)
                        {
                            unsigned char nLocal19;
                            int nLocal18 = ((Interface_141A1EC00*)pLocal1)->vf0((void*)nLocal16, 1, &nLocal19);
                            if (nLocal18)
                            {
                                return nLocal18;
                            }
                            tLocal4.p08 = (unsigned long long)((long long)tLocal4.p08 << 8);
                            tLocal4.p08 = (unsigned long long)((long long)tLocal4.p08 | (unsigned long long)(unsigned int)nLocal19);
                            ++nLocal16;
                        }
                    }
                    else
                    {
                        if (nLocal10 == 215)
                        {
                            void* pLocal21 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                            if ((long long)pLocal21 <= 0 || (long long)pLocal21 > 127)
                            {
                                return -2;
                            }
                            tLocal4.n04 = *(int*)((char*)&pLocal21 + 0);
                        }
                        else
                        {
                            if (nLocal10 == 131)
                            {
                                void* pLocal23 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                                if ((long long)pLocal23 <= 0 || (long long)pLocal23 > 254)
                                {
                                    return -2;
                                }
                                tLocal4.n00 = *(int*)((char*)&pLocal23 + 0);
                            }
                            else
                            {
                                if (nLocal10 == 0x536E)
                                {
                                    int nLocal25 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal11, (unsigned char**)(&tLocal4.p28));
                                    if (nLocal25)
                                    {
                                        return nLocal25;
                                    }
                                }
                                else
                                {
                                    if (nLocal10 == 0x22B59C)
                                    {
                                        int nLocal27 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal11, (unsigned char**)(&tLocal4.p30));
                                        if (nLocal27)
                                        {
                                            return nLocal27;
                                        }
                                    }
                                    else
                                    {
                                        if (nLocal10 == 0x23E383)
                                        {
                                            void* pLocal29 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                                            if ((long long)pLocal29 < 0)
                                            {
                                                return -2;
                                            }
                                            tLocal4.p10 = (unsigned long long)pLocal29;
                                        }
                                        else
                                        {
                                            if (nLocal10 == 134)
                                            {
                                                int nLocal31 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal11, (unsigned char**)(&tLocal4.p38));
                                                if (nLocal31)
                                                {
                                                    return nLocal31;
                                                }
                                            }
                                            else
                                            {
                                                if (nLocal10 == 156)
                                                {
                                                    pLocal8 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                                                    if ((long long)pLocal8 < 0 || (long long)pLocal8 > 1)
                                                    {
                                                        return -2;
                                                    }
                                                }
                                                else
                                                {
                                                    if (nLocal10 == 0x63A2)
                                                    {
                                                        delete[] (char*)tLocal4.p48;
                                                        tLocal4.p48 = 0;
                                                        tLocal4.p50 = 0;
                                                        void* pLocal34 = (void*)nLocal11;
                                                        if (pLocal34)
                                                        {
                                                            void* pLocal35 = sub_0000000141A34530((void*)1, pLocal34);
                                                            if (!pLocal35)
                                                            {
                                                                return -1;
                                                            }
                                                            int nLocal37 = ((Interface_141A1EC00*)pLocal1)->vf0((void*)nLocal2, *(int*)((char*)&pLocal34 + 0), pLocal35);
                                                            if (nLocal37)
                                                            {
                                                                delete[] (char*)pLocal35;
                                                                return nLocal37;
                                                            }
                                                            tLocal4.p48 = (unsigned char*)pLocal35;
                                                            tLocal4.p50 = (unsigned long long)pLocal34;
                                                        }
                                                    }
                                                    else
                                                    {
                                                        if (nLocal10 == 0x258688)
                                                        {
                                                            int nLocal39 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal11, (unsigned char**)(&tLocal4.p40));
                                                            if (nLocal39)
                                                            {
                                                                return nLocal39;
                                                            }
                                                        }
                                                        else
                                                        {
                                                            if (nLocal10 == 0x56AA)
                                                            {
                                                                tLocal4.p18 = (unsigned long long)sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                                                            }
                                                            else
                                                            {
                                                                if (nLocal10 == 0x56BB)
                                                                {
                                                                    tLocal4.p20 = (unsigned long long)sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, nLocal2, nLocal11);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        nLocal2 += nLocal11;
        if (nLocal2 > (long long)pLocal3)
        {
            return -2;
        }
    }
    if ((void*)nLocal2 != pLocal3)
    {
        return -2;
    }
    if (tLocal4.n04 <= 0)
    {
        return -2;
    }
    if (sub_0000000141A1EB00((Object_141A1EB00*)pArg1, tLocal4.n04))
    {
        return -2;
    }
    if (tLocal4.n00 <= 0)
    {
        return -2;
    }
    tLocal4.n58 = (long long)pLocal8 > 0 ? true : false;
    if (tLocal4.n00 == 1)
    {
        if (aVideo->n00 < 0)
        {
            return -2;
        }
        if (aAudio->n00 >= 0)
        {
            return -2;
        }
        tLocal4.tSettings = *(Settings_141A1EC00*)&aVideo;
        void* pLocal49 = 0;
        int nLocal50 = sub_0000000141A1D110((Object_141A1D110_2*)pArg1->p00, (Object_141A1D110_1*)(&tLocal4), pArg4, pArg5, (Object_141A1D110*)(&pLocal49));
        if (nLocal50)
        {
            return nLocal50;
        }
        pArg6->p00 = pLocal49;
        pArg6->p00 || (_wassert(L"pResult", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x171B), 0);
        if (aEncodings->n00 >= 0)
        {
            void* pLocal52 = pArg6->p00;
            sub_0000000141A1B7C0((Object_141A1B7C0_1*)pLocal52, (void*)aEncodings->n00, (unsigned long long)aEncodings->n08);
        }
    }
    else
    {
        if (tLocal4.n00 == 2)
        {
            if (aAudio->n00 < 0)
            {
                return -2;
            }
            if (aVideo->n00 >= 0)
            {
                return -2;
            }
            tLocal4.tSettings = *(Settings_141A1EC00*)&aAudio;
            void* pTrack = 0;
            int nLocal56 = sub_0000000141A1E180((Object_141A1E180_2*)pArg1->p00, (Object_141A1E180_1*)(&tLocal4), pArg4, pArg5, (Object_141A1E180*)(&pTrack));
            if (nLocal56)
            {
                return nLocal56;
            }
            pArg6->p00 = pTrack;
            pArg6->p00 || (_wassert(L"pResult", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1731), 0);
            if (aEncodings->n00 >= 0)
            {
                void* pLocal58 = pArg6->p00;
                sub_0000000141A1B7C0((Object_141A1B7C0_1*)pLocal58, (void*)aEncodings->n00, (unsigned long long)aEncodings->n08);
            }
        }
        else
        {
            if (aAudio->n00 >= 0)
            {
                return -2;
            }
            if (aVideo->n00 >= 0)
            {
                return -2;
            }
            if (tLocal4.n00 == 33 && aEncodings->n00 >= 0)
            {
                return -2;
            }
            tLocal4.tSettings.n00 = -1;
            tLocal4.tSettings.n08 = 0;
            void* pTrack = 0;
            int nLocal62 = sub_0000000141A1A2F0(pArg1->p00, &tLocal4, pArg4, pArg5, (Object_141A1A2F0**)(&pTrack));
            if (nLocal62)
            {
                return nLocal62;
            }
            pArg6->p00 = pTrack;
            pArg6->p00 || (_wassert(L"pResult", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x174D), 0);
        }
    }
    return 0;
}
