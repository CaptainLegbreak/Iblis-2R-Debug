// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLocaleInfoA(int, int, void*, int);
struct Object_1453530F0;
struct Object_1453534A0_1;
struct Object_145352D00;
struct Object_145352D00_1;
struct Object_145352D00_2;
struct Object_145352D00_3;
struct Object_145352D00
{
    char n00;                           // 0x00
};
struct Object_145352D00_1
{
    int n00;                            // 0x00
};
struct Object_145352D00_2
{
    char _unk0x00[0x8];
    Object_145352D00_1* p08;            // 0x08
};
struct Object_145352D00_3
{
    int n00;                            // 0x00
};

extern Object_1453530F0 g_0000000149404300[];   // 0x0000000149404300
extern unsigned int g_0000000149404BD0;   // 0x0000000149404BD0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_00000001453534A0(Object_1453534A0_1*, int);   // 0x00000001453534A0

// 0x0000000145352D00
int sub_0000000145352D00(int nArg1, void* pArg2, int nArg3, Object_145352D00_3* pArg4)
{
    char nLocal1 = 1;
    void* pLocal2 = 0;
    if (nArg1 & 1)
    {
        int nLocal3 = 0;
        unsigned char aLocal4[157];
        nLocal3 = GetLocaleInfoA(nArg1, 92, aLocal4, 157);
        if (nLocal3 > 1)
        {
            unsigned long long nLocal5 = (unsigned long long)strchr((const char*)aLocal4, 95);
            if (nLocal5)
            {
                ((Object_145352D00*)nLocal5)->n00 = 0;
                nLocal3 = (int)strlen((const char*)aLocal4);
            }
            else
            {
                nLocal1 = 0;
            }
            nLocal5 = (unsigned long long)aLocal4;
            while (((Object_145352D00*)nLocal5)->n00)
            {
                if (((Object_145352D00*)nLocal5)->n00 == 45)
                {
                    ((Object_145352D00*)nLocal5)->n00 = 95;
                }
                ++nLocal5;
            }
            if (nLocal3 >= 3)
            {
                if ((char)aLocal4[0] == 113 && (char)aLocal4[1] == 117 && (char)aLocal4[2] == 122)
                {
                    aLocal4[2] = 0;
                    sub_0000000143ACF5C0(aLocal4, (char*)aLocal4 + 3);
                }
                else
                {
                    if ((char)aLocal4[0] == 112 && (char)aLocal4[1] == 114 && (char)aLocal4[2] == 115)
                    {
                        aLocal4[0] = 102;
                        aLocal4[1] = 97;
                        aLocal4[2] = 0;
                        sub_0000000143ACF5C0(aLocal4, (char*)aLocal4 + 3);
                    }
                }
            }
            pLocal2 = aLocal4;
        }
    }
    if (nLocal1)
    {
        void* pLocal6 = 0;
        unsigned short nLocal7 = (unsigned short)(nArg1 & 1023);
        unsigned int nLocal8 = 0;
        for (; nLocal8 < g_0000000149404BD0; ++nLocal8)
        {
            if (nLocal7 == ((Object_145352D00_2*)g_0000000149404300)[nLocal8].p08->n00)
            {
                pLocal6 = sub_00000001453534A0((Object_1453534A0_1*)((Object_145352D00_2*)g_0000000149404300 + nLocal8), nArg1);
                break;
            }
        }
        if (pLocal6 && (!pLocal2 || strlen((const char*)pLocal6) > strlen((const char*)pLocal2)))
        {
            pLocal2 = pLocal6;
        }
    }
    if (pLocal2)
    {
        int nLocal9 = (int)strlen((const char*)pLocal2);
        int nLocal10 = nLocal9 <= nArg3 ? nLocal9 : nArg3;
        sub_000000014533D970(pLocal2, (void*)1);
        memcpy(pArg2, pLocal2, (long long)nLocal10);
        if (nLocal9 < nArg3)
        {
            ((unsigned char*)pArg2)[nLocal9] = 0;
            if (pArg4->n00 == -124)
            {
                pArg4->n00 = 0;
            }
        }
        else
        {
            if (nLocal9 == nArg3)
            {
                pArg4->n00 = -124;
            }
            else
            {
                pArg4->n00 = 15;
            }
        }
        return nLocal9;
    }
    pArg4->n00 = 1;
    return -1;
}
