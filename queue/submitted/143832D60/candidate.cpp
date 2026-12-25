// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1408870D0;
struct Object_1419C54E0;
struct Object_143832D60;
struct Object_143832D60_1;
struct Object_143832D60_2;
struct Object_143832D60_3;
struct Object_143832D60_4;
struct Object_143832D60
{
    char n00;                           // 0x00
};
struct Object_143832D60_1
{
    long long _unk0x00[5];
};
struct Object_143832D60_2
{
    void* _unk0x00[2];
};
struct Object_143832D60_3
{
    char n00;                           // 0x00
};
struct Object_143832D60_4
{
    char n00;                           // 0x00
};

void* sub_00000001408851A0(void*);   // 0x00000001408851A0
void* sub_00000001408865B0(void*);   // 0x00000001408865B0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_00000001419C54E0(Object_1419C54E0*, unsigned char);   // 0x00000001419C54E0
bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_0000000143833CA0(void*, void*, unsigned char);   // 0x0000000143833CA0
// iblis: differs structs passed by value are written the way the compiler passes them
bool Library_143834430(void*);   // 0x0000000143834430
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000143834520(void*);   // 0x0000000143834520

// 0x0000000143832D60
int sub_0000000143832D60(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    unsigned long long nLocal2 = 0;
    for (; ((Object_143832D60*)((char*)pArg4 + nLocal2))->n00; ++nLocal2)
    {
        if (((Object_143832D60*)((char*)pArg4 + nLocal2))->n00 == (char)((unsigned char*)pArg4)[0])
        {
            ++nArg3;
        }
    }
    Object_143832D60_1 tLocal3;
    sub_0000000143833CA0(&tLocal3, (void*)nArg3, 0);
    Object_143832D60_2 tLocal5;
    void* pLocal4 = sub_00000001408851A0(sub_00000001408865B0(&tLocal5));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal5));
    int nLocal6 = -2;
    unsigned long long nLocal7 = 1;
    for (; ; ++nLocal7, sub_0000000143834520(pArg1), nLocal6 = -1)
    {
        unsigned char nLocal8 = 0;
        unsigned long long nLocal9 = 0;
        unsigned long long nLocal10 = 0;
        for (; nLocal10 < nArg3; ++nLocal10)
        {
            while (((Object_143832D60_3*)((char*)pArg4 + nLocal9))->n00 && ((Object_143832D60_3*)((char*)pArg4 + nLocal9))->n00 != (char)((unsigned char*)pArg4)[0])
            {
                ++nLocal9;
            }
            if (((Object_143832D60_4*)Library_1419B5B20(&tLocal3, (void*)nLocal10))->n00)
            {
                nLocal9 += (long long)((Object_143832D60_4*)Library_1419B5B20(&tLocal3, (void*)nLocal10))->n00;
            }
            else
            {
                nLocal9 += nLocal7;
                if (((Object_143832D60_3*)((char*)pArg4 + nLocal9))->n00 == (char)((unsigned char*)pArg4)[0] || !((Object_143832D60_3*)((char*)pArg4 + nLocal9))->n00)
                {
                    void* pLocal11;
                    if (nLocal7 < 127)
                    {
                        pLocal11 = (void*)nLocal7;
                    }
                    else
                    {
                        pLocal11 = (void*)127;
                    }
                    ((Object_143832D60_4*)Library_1419B5B20(&tLocal3, (void*)nLocal10))->n00 = (char)(*(unsigned char*)((char*)&pLocal11 + 0));
                    nLocal6 = *(int*)((char*)&nLocal10 + 0);
                }
                else
                {
                    if (sub_0000000143832770(pArg1, pArg2) || (char)sub_00000001419C54E0((Object_1419C54E0*)pLocal4, (unsigned char)((Object_143832D60_3*)((char*)pArg4 + nLocal9))->n00) != (char)sub_00000001419C54E0((Object_1419C54E0*)pLocal4, (unsigned char)Library_143834430(pArg1)))
                    {
                        void* pLocal12;
                        if (nLocal7 < 127)
                        {
                            pLocal12 = (void*)nLocal7;
                        }
                        else
                        {
                            pLocal12 = (void*)127;
                        }
                        ((Object_143832D60_4*)Library_1419B5B20(&tLocal3, (void*)nLocal10))->n00 = (char)(*(unsigned char*)((char*)&pLocal12 + 0));
                    }
                    else
                    {
                        nLocal8 = 1;
                    }
                }
            }
        }
        if (!nLocal8 || sub_0000000143832770(pArg1, pArg2))
        {
            break;
        }
    }
    int nLocal1 = nLocal6;
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    return nLocal1;
}
