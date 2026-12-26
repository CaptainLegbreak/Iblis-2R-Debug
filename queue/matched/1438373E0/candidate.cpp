// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_14088BDE0_1;
struct Object_143833880;
struct Object_143833CA0;
struct Object_143834520;
struct Object_14383B7C0;
struct Object_14383BA30;
struct Object_1438373E0;
struct Object_1438373E0_1;
struct Object_1438373E0_2;
struct Object_1438373E0_3;
struct Object_1438373E0_4;
struct Object_1438373E0_5;
struct Object_1438373E0
{
    void* _unk0x00[5];
};
struct Object_1438373E0_1
{
    char n00;                           // 0x00
};
struct Object_1438373E0_2
{
    void* _unk0x00[5];
};
struct Object_1438373E0_3
{
    char n00;                           // 0x00
};
struct Object_1438373E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1438373E0_5
{
    char n00;                           // 0x00
};

void* UseCtype(void*);   // 0x00000001408851A0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
void* size(void*);   // 0x000000014088C800
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_00000001438327A0(void*, void*);   // 0x00000001438327A0
void* _Find_elem(void*, unsigned char);   // 0x0000000143832A10
void* sub_0000000143833850(void*);   // 0x0000000143833850
void* sub_0000000143833880(Object_143833880*);   // 0x0000000143833880
void* UseNumpunct(void*);   // 0x0000000143833B60
void* sub_0000000143833CA0(Object_143833CA0*, unsigned long long, unsigned char);   // 0x0000000143833CA0
void* Library_143834350(void*, void*);   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
bool Library_143834430(void*);   // 0x0000000143834430
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143834520(Object_143834520*);   // 0x0000000143834520
void* sub_000000014383B7C0(Object_14383B7C0*, void*);   // 0x000000014383B7C0
bool sub_000000014383BA30(Object_14383BA30*);   // 0x000000014383BA30
void sub_000000014383BAA0(void*, void*, void*, void*);   // 0x000000014383BAA0

// 0x00000001438373E0
int sub_00000001438373E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    void* pLocal2 = UseNumpunct(pArg6);
    Object_1438373E0 tLocal3;
    sub_000000014383B7C0((Object_14383B7C0*)pLocal2, &tLocal3);
    char nLocal4 = !size(&tLocal3) ? (char)0 : (char)sub_000000014383BA30((Object_14383BA30*)pLocal2);
    int nLocal5 = 22;
    int nLocal6 = 24;
    void* pLocal7 = UseCtype(pArg6);
    unsigned char aLocal8[32];
    sub_000000014383BAA0(pLocal7, sub_0000000143833850((void*)"0123456789ABCDEFabcdef-+Xx"), sub_0000000143833880((Object_143833880*)"0123456789ABCDEFabcdef-+Xx"), aLocal8);
    unsigned long long nLocal9 = (unsigned long long)pArg2;
    if (sub_00000001438327A0(pArg3, pArg4))
    {
        if ((char)Library_143834430(pArg3) == (char)aLocal8[23])
        {
            ((Object_1438373E0_1*)nLocal9)->n00 = 43;
            ++nLocal9;
            sub_0000000143834520((Object_143834520*)pArg3);
        }
        else
        {
            if ((char)Library_143834430(pArg3) == (char)aLocal8[22])
            {
                ((Object_1438373E0_1*)nLocal9)->n00 = 45;
                ++nLocal9;
                sub_0000000143834520((Object_143834520*)pArg3);
            }
        }
    }
    nArg5 &= 0xE00;
    int nLocal10;
    if (nArg5 == 0x400)
    {
        nLocal10 = 8;
    }
    else
    {
        if (nArg5 == 0x800)
        {
            nLocal10 = 16;
        }
        else
        {
            if (!nArg5)
            {
                nLocal10 = 0;
            }
            else
            {
                nLocal10 = 10;
            }
        }
    }
    unsigned char nLocal11 = 0;
    unsigned char nLocal12 = 0;
    if (sub_00000001438327A0(pArg3, pArg4) && (char)Library_143834430(pArg3) == (char)aLocal8[0])
    {
        nLocal11 = 1;
        sub_0000000143834520((Object_143834520*)pArg3);
        if (sub_00000001438327A0(pArg3, pArg4) && ((char)Library_143834430(pArg3) == (char)aLocal8[25] || (char)Library_143834430(pArg3) == (char)aLocal8[24]) && (!nLocal10 || nLocal10 == 16))
        {
            nLocal10 = 16;
            nLocal11 = 0;
            sub_0000000143834520((Object_143834520*)pArg3);
        }
        else
        {
            if (!nLocal10)
            {
                nLocal10 = 8;
            }
        }
    }
    unsigned long long nLocal13 = (long long)(nLocal10 && nLocal10 != 10 ? (nLocal10 == 8 ? 8 : 22) : 10);
    Object_1438373E0_2 tLocal14;
    sub_0000000143833CA0((Object_143833CA0*)(&tLocal14), 1, nLocal11);
    unsigned long long nLocal15 = 0;
    void* pLocal16 = &((char*)pArg2)[31];
    for (; sub_00000001438327A0(pArg3, pArg4); sub_0000000143834520((Object_143834520*)pArg3))
    {
        unsigned long long nLocal17 = (unsigned long long)_Find_elem(aLocal8, (unsigned char)Library_143834430(pArg3));
        if (nLocal17 < nLocal13)
        {
            ((Object_1438373E0_1*)nLocal9)->n00 = (char)((unsigned char*)((void*)"0123456789ABCDEFabcdef-+Xx"))[nLocal17];
            if ((nLocal12 || ((Object_1438373E0_1*)nLocal9)->n00 != 48) && (void*)nLocal9 < pLocal16)
            {
                ++nLocal9;
                nLocal12 = 1;
            }
            nLocal11 = 1;
            if (((Object_1438373E0_3*)Library_1419B5B20(&tLocal14, (void*)nLocal15))->n00 != 127)
            {
                Object_1438373E0_4* pLocal18 = (Object_1438373E0_4*)Library_1419B5B20(&tLocal14, (void*)nLocal15);
                ++pLocal18->n00;
            }
        }
        else
        {
            if (!((Object_1438373E0_3*)Library_1419B5B20(&tLocal14, (void*)nLocal15))->n00 || !nLocal4 || (char)Library_143834430(pArg3) != nLocal4)
            {
                break;
            }
            else
            {
                sub_000000014088BDE0((Object_14088BDE0_1*)(&tLocal14), 0);
                ++nLocal15;
            }
        }
    }
    if (nLocal15)
    {
        if (((Object_1438373E0_3*)Library_1419B5B20(&tLocal14, (void*)nLocal15))->n00 > 0)
        {
            ++nLocal15;
        }
        else
        {
            nLocal11 = 0;
        }
    }
    unsigned long long nLocal19 = (unsigned long long)Library_143834350(&tLocal3, 0);
    while (nLocal11 && nLocal15 > 0)
    {
        if (((Object_1438373E0_5*)nLocal19)->n00 == 127)
        {
            break;
        }
        else
        {
            --nLocal15;
            if ((nLocal15 > 0 && ((Object_1438373E0_5*)nLocal19)->n00 != ((Object_1438373E0_3*)Library_1419B5B20(&tLocal14, (void*)nLocal15))->n00) || (!nLocal15 && ((Object_1438373E0_5*)nLocal19)->n00 < ((Object_1438373E0_3*)Library_1419B5B20(&tLocal14, (void*)nLocal15))->n00))
            {
                nLocal11 = 0;
            }
            else
            {
                if ((char)((unsigned char*)((void*)nLocal19))[1] > 0)
                {
                    ++nLocal19;
                }
            }
        }
    }
    if (nLocal11 && !nLocal12)
    {
        ((Object_1438373E0_1*)nLocal9)->n00 = 48;
        ++nLocal9;
    }
    else
    {
        if (!nLocal11)
        {
            nLocal9 = (unsigned long long)pArg2;
        }
    }
    ((Object_1438373E0_1*)nLocal9)->n00 = 0;
    int nLocal1 = nLocal10;
    sub_0000000140886B70((Object_140886B70*)(&tLocal14));
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    return nLocal1;
}
