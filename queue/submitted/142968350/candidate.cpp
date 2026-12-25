// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142968350;
struct Object_142968350_1;
struct Object_142968350_2;
struct Object_142968350_3;
struct Object_142968350_4;
struct Object_142968350_5;
struct Object_142968350_6;
struct Object_142968350
{
    unsigned char n00;                  // 0x00
};
struct Object_142968350_1
{
    char _unk0x00[8];
};
struct Object_142968350_2
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142968350_3
{
    int n00;                            // 0x00
};
struct Object_142968350_4
{
    float f00;                          // 0x00
};
struct Object_142968350_5
{
    double f00;                         // 0x00
};
struct Object_142968350_6
{
    unsigned short n00;                 // 0x00
};

int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
bool sub_000000014295E580(char);   // 0x000000014295E580
void* sub_0000000142967CE0(int);   // 0x0000000142967CE0
int sub_000000014296FE20(int, int, int);   // 0x000000014296FE20
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142968350
bool sub_0000000142968350(unsigned long long nArg1, void* pArg2, int nArg3, Object_142968350_6* pArg4, void* pArg5)
{
    while (sub_000000014295E580((char)((Object_142968350*)nArg1)->n00))
    {
        ++nArg1;
    }
    char nLocal1 = (char)((unsigned char*)((void*)nArg1))[0];
    if (nLocal1 == 43 || nLocal1 == 42 || nLocal1 == 47)
    {
        ++nArg1;
        while (sub_000000014295E580((char)((Object_142968350*)nArg1)->n00))
        {
            ++nArg1;
        }
    }
    else
    {
        nLocal1 = 0;
    }
    if (!(char)((unsigned char*)((void*)nArg1))[0])
    {
        return false;
    }
    Object_142968350_2* pLocal2 = (Object_142968350_2*)sub_0000000142967CE0(nArg3);
    Object_142968350_1 tLocal3;
    memcpy(&tLocal3, pArg4, pLocal2->n00);
    if (!pArg5)
    {
        pArg5 = pLocal2->p10;
    }
    int nLocal4 = 0;
    if (nArg3 == 4)
    {
        Object_142968350_3* pLocal5 = (Object_142968350_3*)pArg4;
        int nLocal6 = pLocal5->n00;
        float fLocal7 = 0.0f;
        if (nLocal1 && sub_0000000140451140(pArg2, pArg5, &nLocal6) < 1)
        {
            return false;
        }
        if (nLocal1 == 43)
        {
            if (sub_0000000140451140((void*)nArg1, (void*)"%d", &nLocal4))
            {
                pLocal5->n00 = nLocal6 + nLocal4;
            }
        }
        else
        {
            if (nLocal1 == 42)
            {
                if (sub_0000000140451140((void*)nArg1, (void*)"%f", &fLocal7))
                {
                    pLocal5->n00 = (int)((float)nLocal6 * fLocal7);
                }
            }
            else
            {
                if (nLocal1 == 47)
                {
                    if (sub_0000000140451140((void*)nArg1, (void*)"%f", &fLocal7) && fLocal7 != 0.0f)
                    {
                        pLocal5->n00 = (int)((float)nLocal6 / fLocal7);
                    }
                }
                else
                {
                    if (sub_0000000140451140((void*)nArg1, pArg5, &nLocal4) == 1)
                    {
                        pLocal5->n00 = nLocal4;
                    }
                }
            }
        }
    }
    else
    {
        if (nArg3 == 8)
        {
            pArg5 = (void*)"%f";
            Object_142968350_4* pLocal8 = (Object_142968350_4*)pArg4;
            float fLocal9 = pLocal8->f00;
            float fLocal10 = 0.0f;
            if (nLocal1 && sub_0000000140451140(pArg2, pArg5, &fLocal9) < 1)
            {
                return false;
            }
            if (sub_0000000140451140((void*)nArg1, pArg5, &fLocal10) < 1)
            {
                return false;
            }
            if (nLocal1 == 43)
            {
                pLocal8->f00 = fLocal9 + fLocal10;
            }
            else
            {
                if (nLocal1 == 42)
                {
                    pLocal8->f00 = fLocal9 * fLocal10;
                }
                else
                {
                    if (nLocal1 == 47)
                    {
                        if (fLocal10 != 0.0f)
                        {
                            pLocal8->f00 = fLocal9 / fLocal10;
                        }
                    }
                    else
                    {
                        pLocal8->f00 = fLocal10;
                    }
                }
            }
        }
        else
        {
            if (nArg3 == 9)
            {
                pArg5 = (void*)"%lf";
                Object_142968350_5* pLocal11 = (Object_142968350_5*)pArg4;
                double fLocal12 = pLocal11->f00;
                double fLocal13 = 0.0f;
                if (nLocal1 && sub_0000000140451140(pArg2, pArg5, &fLocal12) < 1)
                {
                    return false;
                }
                if (sub_0000000140451140((void*)nArg1, pArg5, &fLocal13) < 1)
                {
                    return false;
                }
                if (nLocal1 == 43)
                {
                    pLocal11->f00 = fLocal12 + fLocal13;
                }
                else
                {
                    if (nLocal1 == 42)
                    {
                        pLocal11->f00 = fLocal12 * fLocal13;
                    }
                    else
                    {
                        if (nLocal1 == 47)
                        {
                            if (fLocal13 != 0.0)
                            {
                                pLocal11->f00 = fLocal12 / fLocal13;
                            }
                        }
                        else
                        {
                            pLocal11->f00 = fLocal13;
                        }
                    }
                }
            }
            else
            {
                if (nArg3 == 5 || nArg3 == 6 || nArg3 == 7)
                {
                    sub_0000000140451140((void*)nArg1, pArg5, pArg4);
                }
                else
                {
                    int nLocal14;
                    sub_0000000140451140((void*)nArg1, pArg5, &nLocal14);
                    if (!nArg3)
                    {
                        *(unsigned char*)((char*)pArg4 + 0) = (unsigned char)sub_000000014296FE20(nLocal14, -128, 127);
                    }
                    else
                    {
                        if (nArg3 == 1)
                        {
                            *(unsigned char*)((char*)pArg4 + 0) = (unsigned char)sub_000000014296FE20(nLocal14, 0, 255);
                        }
                        else
                        {
                            if (nArg3 == 2)
                            {
                                pArg4->n00 = sub_000000014296FE20(nLocal14, -0x8000, 0x7FFF);
                            }
                            else
                            {
                                if (nArg3 == 3)
                                {
                                    pArg4->n00 = sub_000000014296FE20(nLocal14, 0, 0xFFFF);
                                }
                                else
                                {
                                    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x76F), 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return memcmp(&tLocal3, pArg4, pLocal2->n00) != 0;
}
