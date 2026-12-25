// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2Record1414811A0Strc;
struct Object_14086F3F0_1;
struct Object_140B30640;
struct Object_140B30640_1;
struct Object_140B30640_2;
struct Object_140B30640_3;
struct Object_140B30640_4;
struct Object_140B30640_5;
struct Object_140B30640_6;
struct Object_140B30640
{
    char _unk0x00[0x1388];
    unsigned char n1388;                // 0x1388
    char _unk0x1389[0x1F];
    unsigned char n13A8;                // 0x13A8
};
struct Object_140B30640_1
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140B30640_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B30640_3
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_140B30640_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140B30640_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B30640_6
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};

extern char g_0000000149E92B28[];   // 0x0000000149E92B28
void* sub_0000000140411070(void*);   // 0x0000000140411070
void* sub_000000014086F030(void*);   // 0x000000014086F030
void* sub_000000014086F3F0(Object_14086F3F0_1*);   // 0x000000014086F3F0
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
bool sub_0000000140A45250(void*);   // 0x0000000140A45250
bool sub_0000000140B32B50(void*, void*, unsigned char);   // 0x0000000140B32B50
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140B32D10(void*);   // 0x0000000140B32D10
void sub_0000000140B330B0(void*, void*);   // 0x0000000140B330B0
void sub_0000000140B33470(void*, void*);   // 0x0000000140B33470
void** sub_0000000140B33650(D2Record1414811A0Strc*);   // 0x0000000140B33650
void sub_0000000140B37A40(void*);   // 0x0000000140B37A40
void sub_0000000140B39220(void*, void*);   // 0x0000000140B39220

// 0x0000000140B30640
int sub_0000000140B30640()
{
    Object_140B30640* pLocal1 = (Object_140B30640*)DataTablesGetInstance(3);
    sub_0000000140B37A40(g_0000000149E92B28);
    sub_0000000140B39220(g_0000000149E92B28, (char*)sub_00000001408B8670(&pLocal1->n1388) + (long long)sub_0000000140411070(&pLocal1->n13A8));
    int nLocal2 = 0;
    void* pLocal3 = &pLocal1->n1388;
    Object_140B30640_1* pLocal4 = (Object_140B30640_1*)sub_000000014086F030(pLocal3);
    void* pLocal5 = sub_000000014086F3F0((Object_14086F3F0_1*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_140B30640_1*)(&pLocal4->n160))
    {
        Object_140B30640_3* pLocal6 = (Object_140B30640_3*)pLocal4;
        Object_140B30640_2 tLocal8 = {};
        unsigned char nLocal7 = tLocal8.n00;
        unsigned char nLocal9 = nLocal7;
        void* pLocal10 = sub_0000000140B33650((D2Record1414811A0Strc*)(&pLocal6->n130));
        void* pLocal11 = sub_0000000140B32D10(&pLocal6->n130);
        if (sub_0000000140B32B50(pLocal11, pLocal10, nLocal9))
        {
            continue;
        }
        void* pLocal12 = pLocal6;
        sub_0000000140B33470(g_0000000149E92B28, &pLocal12);
        Object_140B30640_4* pLocal13 = (Object_140B30640_4*)(&pLocal6->n130);
        Object_140B30640_5* pLocal14 = (Object_140B30640_5*)pLocal13;
        void* pLocal15 = &pLocal13->n30;
        for (; pLocal14 != pLocal15; pLocal14 = (Object_140B30640_5*)(&pLocal14->n08))
        {
            Object_140B30640_6* pLocal16 = (Object_140B30640_6*)pLocal14->p00;
            if (!pLocal16)
            {
                continue;
            }
            if (!sub_0000000140A45250(&pLocal16->n2C))
            {
                continue;
            }
            int nLocal17 = sub_000000014095E120(3, pLocal16->n28);
            if (nLocal17 < 0)
            {
                continue;
            }
            sub_0000000140B330B0(g_0000000149E92B28, &pLocal16);
            ++nLocal2;
        }
    }
    return nLocal2;
}
