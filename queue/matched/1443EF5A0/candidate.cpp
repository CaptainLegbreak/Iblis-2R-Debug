// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EF5A0;
struct Object_1443EF5A0_1;
struct Object_1443EF5A0_2;
struct Object_1443EF5A0_3;
struct Object_1443EF5A0_4;
struct Object_1443EF5A0
{
    char _unk0x00[0x1B0];
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443EF5A0_1
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EF5A0_2
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EF5A0_3
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EF5A0_4
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443EEB90(void*);   // 0x00000001443EEB90
int sub_00000001443EEBD0(void*);   // 0x00000001443EEBD0

// 0x00000001443EF5A0
int sub_00000001443EF5A0(Object_1443EF5A0* pArg1)
{
    Object_1443EF5A0_2* pLocal2 = (Object_1443EF5A0_2*)pArg1->p1B8;
    Object_1443EF5A0_3* pLocal3 = (Object_1443EF5A0_3*)pArg1->p1B0;
    int nLocal4 = pLocal2 != 0;
    int nLocal5 = pLocal3 != 0;
    int nLocal1;
    if (nLocal4 && nLocal5)
    {
        int nLocal6 = !sub_00000001443EEB90(pLocal2);
        int nLocal7 = !sub_00000001443EEB90(pLocal3);
        if (nLocal6 && nLocal7)
        {
            nLocal1 = 2;
        }
        else
        {
            if (nLocal6 || nLocal7)
            {
                Object_1443EF5A0_1* pLocal8 = nLocal6 ? (Object_1443EF5A0_1*)pLocal3 : (Object_1443EF5A0_1*)pLocal2;
                if (!sub_00000001443EEBD0(pLocal8))
                {
                    nLocal1 = ((char)pLocal8->a08[0] == 1) << 2;
                }
                else
                {
                    nLocal1 = ((char)pLocal8->a08[0] == 1 || (char)pLocal8->a08[1] == 1) + 1;
                }
            }
            else
            {
                int nLocal9 = sub_00000001443EEBD0(pLocal2);
                int nLocal10 = sub_00000001443EEBD0(pLocal3);
                char nLocal11 = (char)pLocal2->a08[0];
                char nLocal12 = (char)pLocal2->a08[1];
                char nLocal13 = (char)pLocal3->a08[0];
                char nLocal14 = (char)pLocal3->a08[1];
                if (nLocal9 && nLocal10)
                {
                    nLocal1 = (nLocal11 == 1 || nLocal12 == 1 || nLocal13 == 1 || nLocal14 == 1) + 1;
                }
                else
                {
                    if (nLocal9 || nLocal10)
                    {
                        int nLocal15;
                        if ((!nLocal9) != false)
                        {
                            nLocal15 = nLocal11;
                        }
                        else
                        {
                            nLocal15 = nLocal13;
                        }
                        char nLocal16 = (char)(*(unsigned char*)((char*)&nLocal15 + 0));
                        int nLocal17;
                        if (nLocal9)
                        {
                            nLocal17 = nLocal11;
                        }
                        else
                        {
                            nLocal17 = nLocal13;
                        }
                        char nLocal18 = (char)(*(unsigned char*)((char*)&nLocal17 + 0));
                        int nLocal19;
                        if (nLocal9)
                        {
                            nLocal19 = nLocal12;
                        }
                        else
                        {
                            nLocal19 = nLocal14;
                        }
                        char nLocal20 = (char)(*(unsigned char*)((char*)&nLocal19 + 0));
                        if (nLocal16 == 1)
                        {
                            nLocal1 = (nLocal18 == 1 || nLocal20 == 1) + 3;
                        }
                        else
                        {
                            nLocal1 = nLocal18 == 1 || nLocal20 == 1;
                        }
                    }
                    else
                    {
                        nLocal1 = (nLocal11 == 1) * 2 + ((nLocal13 == 1) << 1);
                    }
                }
            }
        }
    }
    else
    {
        if (nLocal4 || nLocal5)
        {
            Object_1443EF5A0_4* pLocal21 = nLocal4 ? (Object_1443EF5A0_4*)pLocal2 : (Object_1443EF5A0_4*)pLocal3;
            if (!sub_00000001443EEB90(pLocal21))
            {
                nLocal1 = 2;
            }
            else
            {
                if (!sub_00000001443EEBD0(pLocal21))
                {
                    nLocal1 = ((char)pLocal21->a08[0] == 1) << 2;
                }
                else
                {
                    nLocal1 = ((char)pLocal21->a08[0] == 1 || (char)pLocal21->a08[1] == 1) + 1;
                }
            }
        }
        else
        {
            nLocal1 = 2;
        }
    }
    nLocal1 >= 0 && nLocal1 < 5 || (_wassert(L"pred_context >= 0 && pred_context < REF_CONTEXTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.c", 203), 0);
    return nLocal1;
}
