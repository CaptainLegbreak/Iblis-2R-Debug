// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BCD0;
struct Object_14342BD30;
struct Object_14346D6F0;
struct Object_14346D940;
struct Object_14346D9E0;
struct Object_14346D9E0_1;
struct Object_14346D9E0_2;
struct Object_14346D9E0_3;
struct Object_14346D9E0_4;
struct Object_14346D9E0
{
    int n00;                            // 0x00
};
struct Object_14346D9E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    Object_14346D9E0_4* p10;            // 0x10
};
struct Object_14346D9E0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x54];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};
struct Object_14346D9E0_3
{
    char _unk0x00[0x60];
    char n60;                           // 0x60
    char _unk0x61[0xF];
    int n70;                            // 0x70
};
struct Object_14346D9E0_4
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
};

extern char g_000000014B079D28[];   // 0x000000014B079D28
void sub_000000014342BCD0(Object_14342BCD0*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void* sub_00000001434536F0();   // 0x00000001434536F0
// iblis: differs the class name of a placeholder constructor is not the function's name
char sub_0000000143468F30(int);   // 0x0000000143468F30
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014346CE60(void*);   // 0x000000014346CE60
void* sub_000000014346CFD0(char*, void*, int*);   // 0x000000014346CFD0
void* sub_000000014346D4A0(void*, void*, unsigned char*, char*, unsigned char*, int*);   // 0x000000014346D4A0
bool sub_000000014346D6F0(Object_14346D6F0**, void*, int, char, void*, int*);   // 0x000000014346D6F0
unsigned char sub_000000014346D940(Object_14346D940**, int*);   // 0x000000014346D940
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" int strcmp(const char*, const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strncpy(char*, const char*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014346D9E0
void* sub_000000014346D9E0(void* pArg1, void* pArg2, int nArg3, Object_14346D9E0* pArg4)
{
    nArg3 != 2 || (_wassert(L"openType != URES_OPEN_DIRECT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uresbund.cpp", 606), 0);
    int nLocal1 = 0;
    Object_14346D9E0_3* pLocal2 = 0;
    Object_14346D9E0_1* pLocal3 = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    char nLocal6 = 0;
    char nLocal7 = 1;
    char nLocal8 = 0;
    sub_000000014346CE60(pArg4);
    if (sub_0000000143468F30(pArg4->n00))
    {
        return 0;
    }
    sub_000000014533D970(pArg2, (void*)1);
    unsigned char aLocal9[157];
    strncpy((char*)aLocal9, (const char*)pArg2, 156);
    aLocal9[156] = 0;
    unsigned char aLocal10[96];
    if (nLocal8)
    {
        if (!pArg1)
        {
            strcpy((char*)aLocal10, "usrdt58l");
        }
        else
        {
            sub_000000014533D970(pArg1, (void*)1);
            strncpy((char*)aLocal10, (const char*)pArg1, 95);
            aLocal10[0] = 117;
            aLocal10[1] = 115;
            aLocal10[2] = 114;
            aLocal10[95] = 0;
        }
    }
    sub_000000014342BCD0((Object_14342BCD0*)g_000000014B079D28);
    pLocal2 = (Object_14346D9E0_3*)sub_000000014346D4A0(pArg1, aLocal9, &nLocal5, &nLocal7, &nLocal4, &nLocal1);
    if (pLocal2)
    {
        pLocal3 = (Object_14346D9E0_1*)pLocal2;
        nLocal6 = 1;
        if (nLocal8)
        {
            int nLocal11 = 0;
            Object_14346D9E0_2* pLocal12 = (Object_14346D9E0_2*)sub_000000014346CFD0((char*)pLocal3->p00, aLocal10, &nLocal11);
            if (pLocal12)
            {
                if (!pLocal12->n70)
                {
                    pLocal12->p10 = pLocal3;
                    pLocal2 = (Object_14346D9E0_3*)pLocal12;
                }
                else
                {
                    pLocal12->n6C = 0;
                }
            }
        }
        if (nLocal7 && !(char)nLocal5 && !(char)sub_000000014346D6F0((Object_14346D6F0**)(&pLocal3), aLocal9, 157, nLocal8, aLocal10, (int*)pArg4))
        {
            goto L_346DEF2;
        }
    }
    if (!pLocal2 && !nArg3 && !(char)nLocal4 && !(char)nLocal5)
    {
        strcpy((char*)aLocal9, (const char*)sub_00000001434536F0());
        pLocal2 = (Object_14346D9E0_3*)sub_000000014346D4A0(pArg1, aLocal9, &nLocal5, &nLocal7, &nLocal4, &nLocal1);
        nLocal1 = -127;
        if (pLocal2)
        {
            pLocal3 = (Object_14346D9E0_1*)pLocal2;
            nLocal6 = 1;
            nLocal4 = 1;
            if (nLocal7 && !(char)nLocal5 && !(char)sub_000000014346D6F0((Object_14346D6F0**)(&pLocal3), aLocal9, 157, nLocal8, aLocal10, (int*)pArg4))
            {
                goto L_346DEF2;
            }
        }
    }
    if (!pLocal2)
    {
        strcpy((char*)aLocal9, "root");
        pLocal2 = (Object_14346D9E0_3*)sub_000000014346D4A0(pArg1, aLocal9, &nLocal5, &nLocal7, &nLocal4, &nLocal1);
        if (pLocal2)
        {
            pLocal3 = (Object_14346D9E0_1*)pLocal2;
            nLocal1 = -127;
            nLocal6 = 1;
        }
        else
        {
            pArg4->n00 = 2;
            goto L_346DEF2;
        }
    }
    else
    {
        if (!(char)nLocal5 && strcmp((const char*)pLocal3->p00, "root") && !pLocal3->p10 && !pLocal2->n60)
        {
            if (!(char)sub_000000014346D940((Object_14346D940**)(&pLocal3), (int*)pArg4))
            {
                goto L_346DEF2;
            }
            if (!nLocal6)
            {
                pLocal2->n70 = -127;
            }
        }
    }
    while (pLocal2 && !(char)nLocal5 && pLocal3->p10)
    {
        ++pLocal3->p10->n6C;
        pLocal3 = (Object_14346D9E0_1*)pLocal3->p10;
    }
L_346DEF2:;
    sub_000000014342BD30((Object_14342BD30*)g_000000014B079D28);
    if (sub_0000000143471AB0(pArg4->n00))
    {
        if (nLocal1)
        {
            pArg4->n00 = nLocal1;
        }
        return pLocal2;
    }
    else
    {
        return 0;
    }
}
