// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143425960;
struct Object_143425960_1;
struct Object_143425960_2;
struct Object_143425960_3;
struct Object_143425960_4;
struct Object_143463720;
struct Object_14347CA60;
struct Object_143425960_4
{
    char _unk0x00[0xD0];
};
struct Object_143425960_3
{
    char _unk0x00[0xD0];
};
struct Object_143425960_2
{
    char _unk0x00[0x2];
};
struct Object_143425960_1
{
    char _unk0x00[0x40];
};
struct Object_143425960
{
    int _unk0x00;
};
struct Object_14347CA60
{
    char _unk0x00[0x10];
};
struct Object_143463720
{
    virtual void* Slot0(int);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9C];
    unsigned char nA5;                      // 0xA5
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143404410(void*, unsigned short);   // 0x0000000143404410
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
char sub_0000000143425570(int);   // 0x0000000143425570
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void* sub_0000000143426C80(void*, void*, void*);   // 0x0000000143426C80
char sub_0000000143426E50(int);   // 0x0000000143426E50
void sub_000000014345C080(void*, void*, int, void*);   // 0x000000014345C080
void* sub_000000014345D2D0(void*, void*, void*, void*);   // 0x000000014345D2D0
void* sub_0000000143461060(void*, void*, void*);   // 0x0000000143461060
void sub_0000000143463720(Object_143463720*, int);   // 0x0000000143463720
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_0000000143469190(void*, int, void*);   // 0x0000000143469190
void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_000000014346A920(void*, void*, void*);   // 0x000000014346A920
void* sub_000000014346BED0(void*, void*, void*, void*);   // 0x000000014346BED0
void* sub_000000014346C830(void*, void*);   // 0x000000014346C830
void sub_000000014347CA60(Object_14347CA60*, void*, void*);   // 0x000000014347CA60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x0000000143425960
void* sub_0000000143425960(void* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    Object_143425960 tLocal1 = {};
    Object_143425960_1 tLocal2;
    sub_0000000143426AC0(&tLocal2);
    Object_143425960_2* pLocal3 = nullptr;
    Object_143425960_3 tLocal4;
    Object_143425960_3* pLocal5 = &tLocal4;
    Object_143425960_4 tLocal6;
    Object_143425960_4* pLocal7 = &tLocal6;
    Object_143463720* pLocal8 = nullptr;
    if (sub_0000000143425570(*pArg4))
    {
        void* pLocal9 = nullptr;
        sub_0000000143424FA0(&tLocal2);
        return pLocal9;
    }
    sub_000000014346A8E0(pLocal5);
    sub_000000014346A8E0(pLocal7);
    void* pLocal10 = sub_000000014346A920((void*)"icudt58l-brkitr", sub_00000001434253A0(pArg1), pArg4);
    char szLocal11[256];
    if (sub_0000000143426E50(*pArg4))
    {
        pLocal5 = (Object_143425960_3*)sub_000000014346BED0(pLocal10, (void*)"boundaries", pLocal5, pArg4);
        pLocal7 = (Object_143425960_4*)sub_000000014346BED0(pLocal5, pArg2, pLocal7, pArg4);
        int nLocal12;
        pLocal3 = (Object_143425960_2*)sub_00000001434692A0(pLocal7, &nLocal12, pArg4);
        (void)((unsigned long long)(long long)nLocal12 < 256 || (_wassert((wchar_t const*)L"(size_t)size<sizeof(fnbuff)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\brkiter.cpp", 84), 0));
        if ((unsigned long long)(long long)nLocal12 >= 256)
        {
            nLocal12 = 0;
            if (sub_0000000143426E50(*pArg4))
                *pArg4 = 15;
        }
        if (sub_0000000143426E50(*pArg4) && pLocal3)
        {
            sub_000000014345C080(&tLocal2, sub_000000014346C830(pLocal7, pArg4), -1, pArg4);
            Object_143425960_2* pLocal13 = (Object_143425960_2*)sub_0000000143404410(pLocal3, 46);
            int nLocal14 = 0;
            if (pLocal13)
            {
                nLocal14 = (int)(pLocal13 - pLocal3);
                sub_000000014533DD80((unsigned short*)(pLocal13 + 1), (unsigned char*)(&tLocal1), 4);
                sub_000000014533DD80((unsigned short*)pLocal3, (unsigned char*)szLocal11, nLocal14);
            }
            szLocal11[nLocal14] = 0;
        }
    }
    sub_00000001434690E0(pLocal5);
    sub_00000001434690E0(pLocal7);
    void* pLocal15 = sub_000000014345D2D0((void*)"icudt58l-brkitr", &tLocal1, szLocal11, pArg4);
    if (sub_0000000143425570(*pArg4))
    {
        sub_00000001434690E0(pLocal10);
        void* pLocal16 = nullptr;
        sub_0000000143424FA0(&tLocal2);
        return pLocal16;
    }
    void* pLocal17 = sub_00000001433D7BB0((void*)424);
    pLocal8 = pLocal17 ? (Object_143463720*)sub_0000000143461060(pLocal17, pLocal15, pArg4) : nullptr;
    if (sub_0000000143426E50(*pArg4) && pLocal8)
    {
        Object_14347CA60 tLocal18;
        sub_0000000143426C80(&tLocal18, &pLocal8->nA5, &pLocal8->n08);
        void* pLocal19 = sub_0000000143425350(&tLocal2);
        void* pLocal20 = sub_0000000143469190(pLocal10, 1, pArg4);
        sub_000000014347CA60(&tLocal18, pLocal20, pLocal19);
        sub_0000000143463720(pLocal8, nArg3);
    }
    sub_00000001434690E0(pLocal10);
    if (sub_0000000143425570(*pArg4) && pLocal8)
    {
        Object_143463720* pLocal21 = pLocal8;
        void* pLocal22;
        if (pLocal21)
            pLocal22 = pLocal21->Slot0(1);
        else
            pLocal22 = nullptr;
        void* pLocal23 = nullptr;
        sub_0000000143424FA0(&tLocal2);
        return pLocal23;
    }
    if (!pLocal8)
    {
        sub_0000000145348700(pLocal15);
        if (sub_0000000143426E50(*pArg4))
            *pArg4 = 7;
    }
    Object_143463720* pLocal24 = pLocal8;
    sub_0000000143424FA0(&tLocal2);
    return pLocal24;
}
