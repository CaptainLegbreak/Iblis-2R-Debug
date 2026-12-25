// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1408870D0;
struct Object_14088B280;
struct Object_14088BDE0_1;
struct Object_1438338C0;
struct Object_143833CA0;
struct Object_143834520;
struct Object_143838E10;
struct Object_14383B7C0;
struct Object_14383BA30;
struct Object_143835770;
struct Object_143835770_1;
struct Object_143835770_2;
struct Object_143835770_3;
struct Object_143835770_4;
struct Object_143835770_5;
struct Object_143835770_6;
struct Object_143835770_7;
struct Object_143835770_8;
struct Object_143835770_9;
struct Object_143835770_10;
struct Object_143835770
{
    void* _unk0x00[2];
};
struct Object_143835770_1
{
    long long _unk0x00[5];
};
struct Object_143835770_2
{
    void* _unk0x00[2];
};
struct Object_143835770_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143835770_4
{
    int n00;                            // 0x00
};
struct Object_143835770_5
{
    char n00;                           // 0x00
};
struct Object_143835770_6
{
    long long _unk0x00[5];
};
struct Object_143835770_7
{
    char n00;                           // 0x00
};
struct Object_143835770_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143835770_9
{
    void* p00;                          // 0x00
};
struct Object_143835770_10
{
    char n00;                           // 0x00
};

void* sub_00000001408851A0(void*);   // 0x00000001408851A0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_00000001438327A0(void*, void*);   // 0x00000001438327A0
void* _Find_elem(void*, unsigned char);   // 0x0000000143832A90
void* sub_0000000143833870(void*);   // 0x0000000143833870
void* sub_00000001438338C0(Object_1438338C0*);   // 0x00000001438338C0
void* sub_0000000143833B60(void*);   // 0x0000000143833B60
void* sub_0000000143833CA0(Object_143833CA0*, unsigned long long, unsigned char);   // 0x0000000143833CA0
void* Library_143834350(void*, void*);   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
bool Library_143834430(void*);   // 0x0000000143834430
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143834520(Object_143834520*);   // 0x0000000143834520
int sub_00000001438365E0(void*, void*, void*, void*, void*, void*);   // 0x00000001438365E0
bool sub_0000000143838E10(Object_143838E10*);   // 0x0000000143838E10
void* sub_000000014383B7C0(Object_14383B7C0*, void*);   // 0x000000014383B7C0
bool sub_000000014383BA30(Object_14383BA30*);   // 0x000000014383BA30
void sub_000000014383BAA0(void*, void*, void*, void*);   // 0x000000014383BAA0
extern "C" void* localeconv();

// 0x0000000143835770
int sub_0000000143835770(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143835770_4* pArg6)
{
    if ((sub_000000014088B100((char*)pArg5) & 0x3000) == 0x3000)
    {
        return sub_00000001438365E0(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
    }
    Object_143835770 tLocal2;
    void* pLocal1 = sub_0000000143833B60(sub_000000014088B280((Object_14088B280*)pArg5, &tLocal2));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal2));
    Object_143835770_1 tLocal3;
    sub_000000014383B7C0((Object_14383B7C0*)pLocal1, &tLocal3);
    unsigned long long nLocal4 = (unsigned long long)pArg2;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    int nLocal7 = 10;
    int nLocal8 = 12;
    Object_143835770_2 tLocal10;
    void* pLocal9 = sub_00000001408851A0(sub_000000014088B280((Object_14088B280*)pArg5, &tLocal10));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal10));
    unsigned char aLocal11[16];
    sub_000000014383BAA0(pLocal9, sub_0000000143833870((void*)"0123456789-+Ee"), sub_00000001438338C0((Object_1438338C0*)"0123456789-+Ee"), aLocal11);
    if (sub_00000001438327A0(pArg3, pArg4))
    {
        if ((char)Library_143834430(pArg3) == (char)aLocal11[11])
        {
            ((Object_143835770_3*)nLocal4)->n00 = 43;
            ++nLocal4;
            sub_0000000143834520((Object_143834520*)pArg3);
        }
        else
        {
            if ((char)Library_143834430(pArg3) == (char)aLocal11[10])
            {
                ((Object_143835770_3*)nLocal4)->n00 = 45;
                ++nLocal4;
                sub_0000000143834520((Object_143834520*)pArg3);
            }
        }
    }
    void* pLocal12 = (void*)nLocal4;
    ((Object_143835770_3*)nLocal4)->n00 = 48;
    ++nLocal4;
    unsigned char nLocal13 = 0;
    int nLocal14 = 0;
    int nLocal15 = 0;
    int nLocal16 = pArg6->n00 == 0x3B9ACA00 ? 768 : 36;
    unsigned long long nLocal17 = (unsigned long long)Library_143834350(&tLocal3, 0);
    unsigned long long nLocal18;
    if (((Object_143835770_5*)nLocal17)->n00 == 127 || ((Object_143835770_5*)nLocal17)->n00 <= 0)
    {
        for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal18 = (unsigned long long)_Find_elem(aLocal11, (unsigned char)Library_143834430(pArg3)), nLocal18 < 10); nLocal13 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            if (nLocal16 <= nLocal14)
            {
                ++nLocal15;
                if (nLocal18 > 0)
                {
                    nLocal6 = 1;
                }
            }
            else
            {
                if (nLocal18 || nLocal14)
                {
                    ((Object_143835770_3*)nLocal4)->n00 = ((unsigned char*)((void*)"0123456789-+Ee"))[nLocal18];
                    ++nLocal4;
                    ++nLocal14;
                }
            }
        }
    }
    else
    {
        char nLocal19 = !sub_000000014088C800(&tLocal3) ? (char)0 : (char)sub_000000014383BA30((Object_14383BA30*)pLocal1);
        Object_143835770_6 tLocal20;
        sub_0000000143833CA0((Object_143833CA0*)(&tLocal20), 1, 0);
        unsigned long long nLocal21 = 0;
        for (; sub_00000001438327A0(pArg3, pArg4); sub_0000000143834520((Object_143834520*)pArg3))
        {
            nLocal18 = (unsigned long long)_Find_elem(aLocal11, (unsigned char)Library_143834430(pArg3));
            if (nLocal18 < 10)
            {
                nLocal13 = 1;
                if (nLocal16 <= nLocal14)
                {
                    ++nLocal15;
                    if (nLocal18 > 0)
                    {
                        nLocal6 = 1;
                    }
                }
                else
                {
                    if (nLocal18 || nLocal14)
                    {
                        ((Object_143835770_3*)nLocal4)->n00 = ((unsigned char*)((void*)"0123456789-+Ee"))[nLocal18];
                        ++nLocal4;
                        ++nLocal14;
                    }
                }
                if (((Object_143835770_7*)Library_1419B5B20(&tLocal20, (void*)nLocal21))->n00 != 127)
                {
                    Object_143835770_8* pLocal22 = (Object_143835770_8*)Library_1419B5B20(&tLocal20, (void*)nLocal21);
                    ++pLocal22->n00;
                }
            }
            else
            {
                if (!((Object_143835770_7*)Library_1419B5B20(&tLocal20, (void*)nLocal21))->n00 || !nLocal19 || (char)Library_143834430(pArg3) != nLocal19)
                {
                    break;
                }
                else
                {
                    sub_000000014088BDE0((Object_14088BDE0_1*)(&tLocal20), 0);
                    ++nLocal21;
                }
            }
        }
        if (nLocal21)
        {
            if (((Object_143835770_7*)Library_1419B5B20(&tLocal20, (void*)nLocal21))->n00 > 0)
            {
                ++nLocal21;
            }
            else
            {
                nLocal5 = 1;
            }
        }
        while (!nLocal5 && nLocal21 > 0)
        {
            if (((Object_143835770_5*)nLocal17)->n00 == 127)
            {
                break;
            }
            --nLocal21;
            if ((nLocal21 > 0 && ((Object_143835770_5*)nLocal17)->n00 != ((Object_143835770_7*)Library_1419B5B20(&tLocal20, (void*)nLocal21))->n00) || (!nLocal21 && ((Object_143835770_5*)nLocal17)->n00 < ((Object_143835770_7*)Library_1419B5B20(&tLocal20, (void*)nLocal21))->n00))
            {
                nLocal5 = 1;
            }
            else
            {
                if ((char)((unsigned char*)((void*)nLocal17))[1] > 0)
                {
                    ++nLocal17;
                }
            }
        }
        sub_0000000140886B70((Object_140886B70*)(&tLocal20));
    }
    if (sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)sub_0000000143838E10((Object_143838E10*)pLocal1))
    {
        ((Object_143835770_3*)nLocal4)->n00 = ((unsigned char*)((Object_143835770_9*)localeconv())->p00)[0];
        ++nLocal4;
        sub_0000000143834520((Object_143834520*)pArg3);
    }
    if (pArg6->n00 != 0x3B9ACA00 && !nLocal14)
    {
        for (; sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal11[0]; nLocal13 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            --nLocal15;
        }
        if (nLocal15 < 0)
        {
            ((Object_143835770_3*)nLocal4)->n00 = 48;
            ++nLocal4;
            ++nLocal15;
        }
    }
    for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal18 = (unsigned long long)_Find_elem(aLocal11, (unsigned char)Library_143834430(pArg3)), nLocal18 < 10); nLocal13 = 1, sub_0000000143834520((Object_143834520*)pArg3))
    {
        if (nLocal14 < nLocal16)
        {
            ((Object_143835770_3*)nLocal4)->n00 = ((unsigned char*)((void*)"0123456789-+Ee"))[nLocal18];
            ++nLocal4;
            ++nLocal14;
        }
        else
        {
            if (nLocal18 > 0)
            {
                nLocal6 = 1;
            }
        }
    }
    if (nLocal6)
    {
        unsigned long long nLocal23 = nLocal4;
        while ((--nLocal23, (void*)nLocal23 != pLocal12))
        {
            if (((Object_143835770_10*)nLocal23)->n00 != (char)((unsigned char*)((Object_143835770_9*)localeconv())->p00)[0])
            {
                if (((Object_143835770_10*)nLocal23)->n00 != 57)
                {
                    ++((Object_143835770_10*)nLocal23)->n00;
                    break;
                }
                ((Object_143835770_10*)nLocal23)->n00 = 48;
            }
        }
        if ((void*)nLocal23 == pLocal12)
        {
            ((Object_143835770_10*)nLocal23)->n00 = 49;
            ++nLocal15;
        }
    }
    if (nLocal13 && sub_00000001438327A0(pArg3, pArg4) && ((char)Library_143834430(pArg3) == (char)aLocal11[13] || (char)Library_143834430(pArg3) == (char)aLocal11[12]))
    {
        ((Object_143835770_3*)nLocal4)->n00 = 101;
        ++nLocal4;
        sub_0000000143834520((Object_143834520*)pArg3);
        nLocal13 = 0;
        nLocal14 = 0;
        if (sub_00000001438327A0(pArg3, pArg4))
        {
            if ((char)Library_143834430(pArg3) == (char)aLocal11[11])
            {
                ((Object_143835770_3*)nLocal4)->n00 = 43;
                ++nLocal4;
                sub_0000000143834520((Object_143834520*)pArg3);
            }
            else
            {
                if ((char)Library_143834430(pArg3) == (char)aLocal11[10])
                {
                    ((Object_143835770_3*)nLocal4)->n00 = 45;
                    ++nLocal4;
                    sub_0000000143834520((Object_143834520*)pArg3);
                }
            }
        }
        for (; sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal11[0]; sub_0000000143834520((Object_143834520*)pArg3))
        {
            nLocal13 = 1;
        }
        if (nLocal13)
        {
            ((Object_143835770_3*)nLocal4)->n00 = 48;
            ++nLocal4;
        }
        for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal18 = (unsigned long long)_Find_elem(aLocal11, (unsigned char)Library_143834430(pArg3)), nLocal18 < 10); nLocal13 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            if (nLocal14 < 8)
            {
                ((Object_143835770_3*)nLocal4)->n00 = ((unsigned char*)((void*)"0123456789-+Ee"))[nLocal18];
                ++nLocal4;
                ++nLocal14;
            }
        }
    }
    if (nLocal5 || !nLocal13)
    {
        nLocal4 = (unsigned long long)pArg2;
    }
    ((Object_143835770_3*)nLocal4)->n00 = 0;
    int nLocal24 = nLocal15;
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    return nLocal24;
}
