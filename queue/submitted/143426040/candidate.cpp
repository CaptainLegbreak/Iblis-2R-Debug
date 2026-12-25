// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434226C0;
struct Object_143426040;
struct Object_143426040_1;
struct Object_143426040_2;
struct Object_143426040_3;
struct Object_143426040
{
    int n00;                            // 0x00
};
struct Object_143426040_1
{
    void* _unk0x00[4];
};
struct Object_143426040_2
{
    void* _unk0x00[4];
};
struct Object_143426040_3
{
    long long _unk0x00[4];
};
struct Interface_143426040
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*, void*);
};
struct Interface_143426040_1
{
    virtual void* vf0(int);
};

int sub_00000001434226C0(Object_1434226C0*, void*, void*, int, void*);   // 0x00000001434226C0
char sub_0000000143425570(int);   // 0x0000000143425570
void* sub_0000000143425960(void*, void*, int, int*);   // 0x0000000143425960
char sub_0000000143426E50(int);   // 0x0000000143426E50
void* sub_0000000143471B60(void*, int*);   // 0x0000000143471B60
extern "C" int strcmp(const char*, const char*);
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
extern "C" char* strcpy(char*, const char*);

// 0x0000000143426040
void* sub_0000000143426040(void* pArg1, int nArg2, Object_143426040* pArg3)
{
    if (sub_0000000143425570(pArg3->n00))
    {
        return 0;
    }
    void* pLocal1 = 0;
    switch (nArg2)
    {
    case 0:
    {
        pLocal1 = sub_0000000143425960(pArg1, (void*)"grapheme", nArg2, (int*)pArg3);
        break;
    }
    case 1:
    {
        pLocal1 = sub_0000000143425960(pArg1, (void*)"word", nArg2, (int*)pArg3);
        break;
    }
    case 2:
    {
            Object_143426040_1 tLocal2;
        strcpy((char*)(&tLocal2), "line");
        Object_143426040_2 tLocal5 = {};
        int nLocal3 = 0;
        int nLocal4 = sub_00000001434226C0((Object_1434226C0*)pArg1, (void*)"lb", &tLocal5, 32, &nLocal3);
        if (sub_0000000143426E50(nLocal3) && nLocal4 > 0 && (!strcmp((const char*)(&tLocal5), "strict") || !strcmp((const char*)(&tLocal5), "normal") || !strcmp((const char*)(&tLocal5), "loose")))
        {
            sub_0000000143ACF5C0(&tLocal2, (void*)"_");
            sub_0000000143ACF5C0(&tLocal2, &tLocal5);
        }
        pLocal1 = sub_0000000143425960(pArg1, &tLocal2, nArg2, (int*)pArg3);
        break;
    }
    case 3:
    {
        pLocal1 = sub_0000000143425960(pArg1, (void*)"sentence", nArg2, (int*)pArg3);
        Object_143426040_3 tLocal8 = {};
        int nLocal6 = 0;
        int nLocal7 = sub_00000001434226C0((Object_1434226C0*)pArg1, (void*)"ss", &tLocal8, 32, &nLocal6);
        if (sub_0000000143426E50(nLocal6) && nLocal7 > 0 && !strcmp((const char*)(&tLocal8), "standard"))
        {
            void* pLocal9 = sub_0000000143471B60(pArg1, &nLocal6);
            if (sub_0000000143426E50(nLocal6))
            {
                pLocal1 = ((Interface_143426040*)pLocal9)->vf4(pLocal1, pArg3);
                void* pLocal10 = pLocal9;
                    void* pLocal11;
                if (pLocal10)
                {
                    pLocal11 = ((Interface_143426040_1*)pLocal10)->vf0(1);
                }
                else
                {
                    pLocal11 = 0;
                }
            }
        }
        break;
    }
    case 4:
    {
        pLocal1 = sub_0000000143425960(pArg1, (void*)"title", nArg2, (int*)pArg3);
        break;
    }
    default:
        pArg3->n00 = 1;
    }
    if (sub_0000000143425570(pArg3->n00))
    {
        return 0;
    }
    return pLocal1;
}
