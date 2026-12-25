// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1408870D0;
struct Object_14088B280;
struct Object_14088BDE0_1;
struct Object_1438338A0;
struct Object_143833CA0;
struct Object_143834520;
struct Object_143838E10;
struct Object_14383B7C0;
struct Object_14383BA30;
struct Object_1438365E0;
struct Object_1438365E0_1;
struct Object_1438365E0_2;
struct Object_1438365E0_3;
struct Object_1438365E0_4;
struct Object_1438365E0_5;
struct Object_1438365E0_6;
struct Object_1438365E0_7;
struct Object_1438365E0_8;
struct Object_1438365E0_9;
struct Object_1438365E0
{
    void* _unk0x00[2];
};
struct Object_1438365E0_1
{
    long long _unk0x00[5];
};
struct Object_1438365E0_2
{
    void* _unk0x00[2];
};
struct Object_1438365E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1438365E0_4
{
    int n00;                            // 0x00
};
struct Object_1438365E0_5
{
    char n00;                           // 0x00
};
struct Object_1438365E0_6
{
    long long _unk0x00[5];
};
struct Object_1438365E0_7
{
    char n00;                           // 0x00
};
struct Object_1438365E0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1438365E0_9
{
    void* p00;                          // 0x00
};

void* sub_00000001408851A0(void*);   // 0x00000001408851A0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_00000001438327A0(void*, void*);   // 0x00000001438327A0
void* _Find_elem(void*, unsigned char);   // 0x0000000143832A50
void* sub_0000000143833860(void*);   // 0x0000000143833860
void* sub_00000001438338A0(Object_1438338A0*);   // 0x00000001438338A0
void* sub_0000000143833B60(void*);   // 0x0000000143833B60
void* sub_0000000143833CA0(Object_143833CA0*, unsigned long long, unsigned char);   // 0x0000000143833CA0
void* Library_143834350(void*, void*);   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
bool Library_143834430(void*);   // 0x0000000143834430
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143834520(Object_143834520*);   // 0x0000000143834520
bool sub_0000000143838E10(Object_143838E10*);   // 0x0000000143838E10
void* sub_000000014383B7C0(Object_14383B7C0*, void*);   // 0x000000014383B7C0
bool sub_000000014383BA30(Object_14383BA30*);   // 0x000000014383BA30
void sub_000000014383BAA0(void*, void*, void*, void*);   // 0x000000014383BAA0
extern "C" void* localeconv();

// 0x00000001438365E0
int sub_00000001438365E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1438365E0_4* pArg6)
{
    Object_1438365E0 tLocal2;
    void* pLocal1 = sub_0000000143833B60(sub_000000014088B280((Object_14088B280*)pArg5, &tLocal2));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal2));
    Object_1438365E0_1 tLocal3;
    sub_000000014383B7C0((Object_14383B7C0*)pLocal1, &tLocal3);
    int nLocal4 = 22;
    int nLocal5 = 24;
    int nLocal6 = 26;
    Object_1438365E0_2 tLocal8;
    void* pLocal7 = sub_00000001408851A0(sub_000000014088B280((Object_14088B280*)pArg5, &tLocal8));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal8));
    unsigned char aLocal9[32];
    sub_000000014383BAA0(pLocal7, sub_0000000143833860((void*)"0123456789ABCDEFabcdef-+XxPp"), sub_00000001438338A0((Object_1438338A0*)"0123456789ABCDEFabcdef-+XxPp"), aLocal9);
    unsigned long long nLocal10 = (unsigned long long)pArg2;
    unsigned char nLocal11 = 0;
    if (sub_00000001438327A0(pArg3, pArg4))
    {
        if ((char)Library_143834430(pArg3) == (char)aLocal9[23])
        {
            ((Object_1438365E0_3*)nLocal10)->n00 = 43;
            ++nLocal10;
            sub_0000000143834520((Object_143834520*)pArg3);
        }
        else
        {
            if ((char)Library_143834430(pArg3) == (char)aLocal9[22])
            {
                ((Object_1438365E0_3*)nLocal10)->n00 = 45;
                ++nLocal10;
                sub_0000000143834520((Object_143834520*)pArg3);
            }
        }
    }
    ((Object_1438365E0_3*)nLocal10)->n00 = 48;
    ++nLocal10;
    ((Object_1438365E0_3*)nLocal10)->n00 = 120;
    ++nLocal10;
    unsigned char nLocal12 = 0;
    int nLocal13 = 0;
    int nLocal14 = 0;
    if (sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal9[0])
    {
        if (sub_00000001438327A0(sub_0000000143834520((Object_143834520*)pArg3), pArg4) && ((char)Library_143834430(pArg3) == (char)aLocal9[25] || (char)Library_143834430(pArg3) == (char)aLocal9[24]))
        {
            sub_0000000143834520((Object_143834520*)pArg3);
        }
        else
        {
            nLocal12 = 1;
        }
    }
    int nLocal15 = pArg6->n00 == 0x3B9ACA00 ? 768 : 36;
    unsigned long long nLocal16 = (unsigned long long)Library_143834350(&tLocal3, 0);
    unsigned long long nLocal17;
    if (((Object_1438365E0_5*)nLocal16)->n00 == 127 || ((Object_1438365E0_5*)nLocal16)->n00 <= 0)
    {
        for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal17 = (unsigned long long)_Find_elem(aLocal9, (unsigned char)Library_143834430(pArg3)), nLocal17 < 22); nLocal12 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            if (nLocal15 <= nLocal13)
            {
                ++nLocal14;
            }
            else
            {
                if (nLocal17 || nLocal13)
                {
                    ((Object_1438365E0_3*)nLocal10)->n00 = ((unsigned char*)((void*)"0123456789ABCDEFabcdef-+XxPp"))[nLocal17];
                    ++nLocal10;
                    ++nLocal13;
                }
            }
        }
    }
    else
    {
        char nLocal18 = !sub_000000014088C800(&tLocal3) ? (char)0 : (char)sub_000000014383BA30((Object_14383BA30*)pLocal1);
        Object_1438365E0_6 tLocal19;
        sub_0000000143833CA0((Object_143833CA0*)(&tLocal19), 1, 0);
        unsigned long long nLocal20 = 0;
        for (; sub_00000001438327A0(pArg3, pArg4); sub_0000000143834520((Object_143834520*)pArg3))
        {
            nLocal17 = (unsigned long long)_Find_elem(aLocal9, (unsigned char)Library_143834430(pArg3));
            if (nLocal17 < 22)
            {
                nLocal12 = 1;
                if (nLocal15 <= nLocal13)
                {
                    ++nLocal14;
                }
                else
                {
                    if (nLocal17 || nLocal13)
                    {
                        ((Object_1438365E0_3*)nLocal10)->n00 = ((unsigned char*)((void*)"0123456789ABCDEFabcdef-+XxPp"))[nLocal17];
                        ++nLocal10;
                        ++nLocal13;
                    }
                }
                if (((Object_1438365E0_7*)Library_1419B5B20(&tLocal19, (void*)nLocal20))->n00 != 127)
                {
                    Object_1438365E0_8* pLocal21 = (Object_1438365E0_8*)Library_1419B5B20(&tLocal19, (void*)nLocal20);
                    ++pLocal21->n00;
                }
            }
            else
            {
                if (!((Object_1438365E0_7*)Library_1419B5B20(&tLocal19, (void*)nLocal20))->n00 || !nLocal18 || (char)Library_143834430(pArg3) != nLocal18)
                {
                    break;
                }
                else
                {
                    sub_000000014088BDE0((Object_14088BDE0_1*)(&tLocal19), 0);
                    ++nLocal20;
                }
            }
        }
        if (nLocal20)
        {
            if (((Object_1438365E0_7*)Library_1419B5B20(&tLocal19, (void*)nLocal20))->n00 > 0)
            {
                ++nLocal20;
            }
            else
            {
                nLocal11 = 1;
            }
        }
        while (!nLocal11 && nLocal20 > 0)
        {
            if (((Object_1438365E0_5*)nLocal16)->n00 == 127)
            {
                break;
            }
            --nLocal20;
            if ((nLocal20 > 0 && ((Object_1438365E0_5*)nLocal16)->n00 != ((Object_1438365E0_7*)Library_1419B5B20(&tLocal19, (void*)nLocal20))->n00) || (!nLocal20 && ((Object_1438365E0_5*)nLocal16)->n00 < ((Object_1438365E0_7*)Library_1419B5B20(&tLocal19, (void*)nLocal20))->n00))
            {
                nLocal11 = 1;
            }
            else
            {
                if ((char)((unsigned char*)((void*)nLocal16))[1] > 0)
                {
                    ++nLocal16;
                }
            }
        }
        sub_0000000140886B70((Object_140886B70*)(&tLocal19));
    }
    if (nLocal12 && !nLocal13)
    {
        ((Object_1438365E0_3*)nLocal10)->n00 = 48;
        ++nLocal10;
    }
    if (sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)sub_0000000143838E10((Object_143838E10*)pLocal1))
    {
        ((Object_1438365E0_3*)nLocal10)->n00 = ((unsigned char*)((Object_1438365E0_9*)localeconv())->p00)[0];
        ++nLocal10;
        sub_0000000143834520((Object_143834520*)pArg3);
    }
    if (!nLocal13)
    {
        for (; sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal9[0]; nLocal12 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            --nLocal14;
        }
        if (nLocal14 < 0)
        {
            ((Object_1438365E0_3*)nLocal10)->n00 = 48;
            ++nLocal10;
            ++nLocal14;
        }
    }
    for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal17 = (unsigned long long)_Find_elem(aLocal9, (unsigned char)Library_143834430(pArg3)), nLocal17 < 22); nLocal12 = 1, sub_0000000143834520((Object_143834520*)pArg3))
    {
        if (nLocal13 < nLocal15)
        {
            ((Object_1438365E0_3*)nLocal10)->n00 = ((unsigned char*)((void*)"0123456789ABCDEFabcdef-+XxPp"))[nLocal17];
            ++nLocal10;
            ++nLocal13;
        }
    }
    if (nLocal12 && sub_00000001438327A0(pArg3, pArg4) && ((char)Library_143834430(pArg3) == (char)aLocal9[27] || (char)Library_143834430(pArg3) == (char)aLocal9[26]))
    {
        ((Object_1438365E0_3*)nLocal10)->n00 = 112;
        ++nLocal10;
        sub_0000000143834520((Object_143834520*)pArg3);
        nLocal12 = 0;
        nLocal13 = 0;
        if (sub_00000001438327A0(pArg3, pArg4))
        {
            if ((char)Library_143834430(pArg3) == (char)aLocal9[23])
            {
                ((Object_1438365E0_3*)nLocal10)->n00 = 43;
                ++nLocal10;
                sub_0000000143834520((Object_143834520*)pArg3);
            }
            else
            {
                if ((char)Library_143834430(pArg3) == (char)aLocal9[22])
                {
                    ((Object_1438365E0_3*)nLocal10)->n00 = 45;
                    ++nLocal10;
                    sub_0000000143834520((Object_143834520*)pArg3);
                }
            }
        }
        for (; sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal9[0]; sub_0000000143834520((Object_143834520*)pArg3))
        {
            nLocal12 = 1;
        }
        if (nLocal12)
        {
            ((Object_1438365E0_3*)nLocal10)->n00 = 48;
            ++nLocal10;
        }
        for (; sub_00000001438327A0(pArg3, pArg4) && (nLocal17 = (unsigned long long)_Find_elem(aLocal9, (unsigned char)Library_143834430(pArg3)), nLocal17 < 22); nLocal12 = 1, sub_0000000143834520((Object_143834520*)pArg3))
        {
            if (nLocal13 < 8)
            {
                ((Object_1438365E0_3*)nLocal10)->n00 = ((unsigned char*)((void*)"0123456789ABCDEFabcdef-+XxPp"))[nLocal17];
                ++nLocal10;
                ++nLocal13;
            }
        }
    }
    if (nLocal11 || !nLocal12)
    {
        nLocal10 = (unsigned long long)pArg2;
    }
    ((Object_1438365E0_3*)nLocal10)->n00 = 0;
    pArg6->n00 = nLocal14;
    int nLocal22 = 0;
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    return nLocal22;
}
