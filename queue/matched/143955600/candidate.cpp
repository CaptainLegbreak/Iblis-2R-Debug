// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143957F60;
struct Object_143957FC0;
struct Object_143955600;
struct Object_143955600_1;
struct Object_143955600_2;
struct Object_143955600_3;
struct Object_143955600_4;
struct Object_143955600
{
    int n00;                            // 0x00
};
struct Object_143955600_1
{
    int n00;                            // 0x00
};
struct Object_143955600_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143955600_3
{
    unsigned long long n00;             // 0x00
};
struct Object_143955600_4
{
    unsigned long long n00;             // 0x00
};

void sub_0000000143955470(void*);   // 0x0000000143955470
void sub_0000000143957D50(void*, void*, unsigned char);   // 0x0000000143957D50
void sub_0000000143957DE0(void*, void*, unsigned char);   // 0x0000000143957DE0
void sub_0000000143957E60(void*, void*, unsigned char);   // 0x0000000143957E60
void* sub_0000000143957F60(Object_143957F60*);   // 0x0000000143957F60
void* sub_0000000143957FC0(Object_143957FC0*);   // 0x0000000143957FC0
void* sub_0000000143958080(void*);   // 0x0000000143958080
void sub_00000001439580E0(void*);   // 0x00000001439580E0
void sub_0000000143958110(void*);   // 0x0000000143958110
void sub_0000000143958170(void*);   // 0x0000000143958170
void* sub_00000001439581A0(void*);   // 0x00000001439581A0
void* sub_00000001439581C0(void*);   // 0x00000001439581C0
void* sub_0000000143958200(void*);   // 0x0000000143958200
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143955600
void sub_0000000143955600(void* pArg1, Object_143955600* pArg2, Object_143955600_1* pArg3)
{
    void* pLocal1;
    sub_0000000143957F60((Object_143957F60*)(&pLocal1));
    void* pLocal2;
    sub_0000000143957FC0((Object_143957FC0*)(&pLocal2));
    pArg2->n00 = 0;
    while (!((long long*)pArg1)[pArg2->n00])
    {
        ++pArg2->n00;
    }
    int nLocal3 = 0;
    int nLocal4 = pArg2->n00;
    for (; nLocal4 < 0x10001; ++nLocal4)
    {
        ((int*)sub_00000001439581A0(&pLocal1))[nLocal4] = nLocal4;
        if (((long long*)pArg1)[nLocal4])
        {
            ((long long*)sub_00000001439581C0(&pLocal2))[nLocal3] = (long long)((void**)pArg1 + nLocal4);
            ++nLocal3;
            pArg3->n00 = nLocal4;
        }
    }
    ++pArg3->n00;
    ((long long*)pArg1)[pArg3->n00] = 1;
    ((long long*)sub_00000001439581C0(&pLocal2))[nLocal3] = (long long)((void**)pArg1 + pArg3->n00);
    ++nLocal3;
    unsigned char nLocal5;
    sub_0000000143957D50(&((void**)sub_00000001439581C0(&pLocal2))[0], &((Object_143955600_2*)((void**)sub_00000001439581C0(&pLocal2) + nLocal3))->n00, nLocal5);
    void* pLocal6;
    sub_0000000143958080(&pLocal6);
    memset(sub_0000000143958200(&pLocal6), 0, 0x80008);
    while (nLocal3 > 1)
    {
        int nLocal7 = (int)(((long long*)sub_00000001439581C0(&pLocal2))[0] - (long long)pArg1 >> 3);
        unsigned char nLocal8;
        sub_0000000143957DE0(&((void**)sub_00000001439581C0(&pLocal2))[0], &((Object_143955600_2*)((void**)sub_00000001439581C0(&pLocal2) + nLocal3))->n00, nLocal8);
        --nLocal3;
        int nLocal9 = (int)(((long long*)sub_00000001439581C0(&pLocal2))[0] - (long long)pArg1 >> 3);
        unsigned char nLocal10;
        sub_0000000143957DE0(&((void**)sub_00000001439581C0(&pLocal2))[0], &((Object_143955600_2*)((void**)sub_00000001439581C0(&pLocal2) + nLocal3))->n00, nLocal10);
        ((long long*)pArg1)[nLocal9] += ((long long*)pArg1)[nLocal7];
        unsigned char nLocal11;
        sub_0000000143957E60(&((void**)sub_00000001439581C0(&pLocal2))[0], &((Object_143955600_2*)((void**)sub_00000001439581C0(&pLocal2) + nLocal3))->n00, nLocal11);
        int nLocal12 = nLocal9;
        for (; true; nLocal12 = ((int*)sub_00000001439581A0(&pLocal1))[nLocal12])
        {
            Object_143955600_3* pLocal13 = (Object_143955600_3*)((void**)sub_0000000143958200(&pLocal6) + nLocal12);
            ++pLocal13->n00;
            (unsigned long long)((long long*)sub_0000000143958200(&pLocal6))[nLocal12] <= 58 || (_wassert(L"scode[j] <= 58", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfHuf.cpp", 408), 0);
            if (((int*)sub_00000001439581A0(&pLocal1))[nLocal12] == nLocal12)
            {
                ((int*)sub_00000001439581A0(&pLocal1))[nLocal12] = nLocal7;
                break;
            }
        }
        int nLocal14 = nLocal7;
        for (; true; nLocal14 = ((int*)sub_00000001439581A0(&pLocal1))[nLocal14])
        {
            Object_143955600_4* pLocal15 = (Object_143955600_4*)((void**)sub_0000000143958200(&pLocal6) + nLocal14);
            ++pLocal15->n00;
            (unsigned long long)((long long*)sub_0000000143958200(&pLocal6))[nLocal14] <= 58 || (_wassert(L"scode[j] <= 58", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfHuf.cpp", 429), 0);
            if (((int*)sub_00000001439581A0(&pLocal1))[nLocal14] == nLocal14)
            {
                break;
            }
        }
    }
    sub_0000000143955470(sub_0000000143958200(&pLocal6));
    memcpy(pArg1, sub_0000000143958200(&pLocal6), 0x80008);
    sub_0000000143958170(&pLocal6);
    sub_0000000143958110(&pLocal2);
    sub_00000001439580E0(&pLocal1);
}
