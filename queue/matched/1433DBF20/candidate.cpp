// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DBA10;
struct Object_1433DDD10;
struct Object_1433DDFB0;
struct Object_1433DE310;
struct Object_1433DE4F0;
struct Object_1433DBF20;
struct Object_1433DBF20_1;
struct Object_1433DBF20_2;
struct Object_1433DBF20
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xD];
    void* p18;                          // 0x18
};
struct Object_1433DBF20_1
{
    long long _unk0x00[7];
};
struct Object_1433DBF20_2
{
    void* p00;                          // 0x00
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
char sub_00000001433DBA10(Object_1433DBA10*, int);   // 0x00000001433DBA10
int sub_00000001433DC2F0(void*);   // 0x00000001433DC2F0
void* sub_00000001433DC450(void*, int, void*, int, int);   // 0x00000001433DC450
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310
void sub_00000001433DE4F0(Object_1433DE4F0*);   // 0x00000001433DE4F0
int sub_00000001433DE520(void*);   // 0x00000001433DE520
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433DBF20
char sub_00000001433DBF20(Object_1433DBF20* pArg1, int nArg2, int nArg3, char nArg4, Object_1433DBF20_2* pArg5, char nArg6)
{
    if (nArg2 == -1)
    {
        nArg2 = sub_00000001433DDD10((Object_1433DDD10*)pArg1);
    }
    if (!(char)sub_00000001433DDFB0((Object_1433DDFB0*)pArg1))
    {
        return 0;
    }
    if (nArg6 || pArg1->n08 & 8 || (pArg1->n08 & 4 && sub_00000001433DC2F0(pArg1) > 1) || nArg2 > sub_00000001433DDD10((Object_1433DDD10*)pArg1))
    {
        if (nArg3 < 0)
        {
            nArg3 = nArg2;
        }
        else
        {
            if (nArg2 <= 27 && nArg3 > 27)
            {
                nArg3 = 27;
            }
        }
        int nLocal1 = Length(pArg1);
        short nLocal2 = pArg1->n08;
        void* pLocal4;
        if (nLocal2 & 2)
        {
            !(nLocal2 & 4) || (_wassert(L"!(flags&kRefCounted)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\unistr.cpp", 0x703), 0);
            if (nArg4 && nArg3 > 27)
            {
                Object_1433DBF20_1 tLocal3;
                sub_00000001433DC450(&pArg1->n0A, 0, &tLocal3, 0, nLocal1);
                pLocal4 = &tLocal3;
            }
            else
            {
                pLocal4 = 0;
            }
        }
        else
        {
            pLocal4 = pArg1->p18;
            pLocal4 || (_wassert(L"oldArray!=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\unistr.cpp", 0x70E), 0);
        }
        if (sub_00000001433DBA10((Object_1433DBA10*)pArg1, nArg3) || (nArg2 < nArg3 && sub_00000001433DBA10((Object_1433DBA10*)pArg1, nArg2)))
        {
            if (nArg4)
            {
                int nLocal5 = nLocal1;
                nArg2 = sub_00000001433DDD10((Object_1433DDD10*)pArg1);
                if (nArg2 < nLocal5)
                {
                    nLocal5 = nArg2;
                }
                if (pLocal4)
                {
                    sub_00000001433DC450(pLocal4, 0, sub_00000001433DDC10(pArg1), 0, nLocal5);
                }
                sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal5);
            }
            else
            {
                sub_00000001433DE4F0((Object_1433DE4F0*)pArg1);
            }
            if (nLocal2 & 4)
            {
                void* pLocal6 = (char*)pLocal4 - 4;
                if (!sub_00000001433DE520(pLocal6))
                {
                    if (!pArg5)
                    {
                        sub_000000014533DB30(pLocal6);
                    }
                    else
                    {
                        pArg5->p00 = pLocal6;
                    }
                }
            }
        }
        else
        {
            if (!(nLocal2 & 2))
            {
                pArg1->p18 = pLocal4;
            }
            pArg1->n08 = nLocal2;
            sub_00000001433D9110(pArg1);
            return 0;
        }
    }
    return 1;
}
