// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EFB30;
struct Object_1443EFB30_1;
struct Object_1443EFB30_2;
struct Object_1443EFB30_3;
struct Object_1443EFB30_4;
struct Object_1443EFB30
{
    char _unk0x00[0x1B0];
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443EFB30_1
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EFB30_2
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EFB30_3
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EFB30_4
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443EEB90(void*);   // 0x00000001443EEB90
int sub_00000001443EEBD0(void*);   // 0x00000001443EEBD0

// 0x00000001443EFB30
int sub_00000001443EFB30(Object_1443EFB30* pArg1)
{
    Object_1443EFB30_2* pLocal1 = (Object_1443EFB30_2*)pArg1->p1B8;
    Object_1443EFB30_3* pLocal2 = (Object_1443EFB30_3*)pArg1->p1B0;
    int nLocal3 = pLocal1 != 0;
    int nLocal4 = pLocal2 != 0;
    int nLocal7;
    if (nLocal3 && nLocal4)
    {
        int nLocal5 = !sub_00000001443EEB90(pLocal1);
        int nLocal6 = !sub_00000001443EEB90(pLocal2);
        if (nLocal5 && nLocal6)
        {
            nLocal7 = 2;
        }
        else
        {
            if (nLocal5 || nLocal6)
            {
                Object_1443EFB30_1* pLocal8 = nLocal5 ? (Object_1443EFB30_1*)pLocal2 : (Object_1443EFB30_1*)pLocal1;
                if (!sub_00000001443EEBD0(pLocal8))
                {
                    if ((char)pLocal8->a08[0] == 1)
                    {
                        nLocal7 = 3;
                    }
                    else
                    {
                        nLocal7 = ((char)pLocal8->a08[0] == 2) << 2;
                    }
                }
                else
                {
                    nLocal7 = ((char)pLocal8->a08[0] == 2 || (char)pLocal8->a08[1] == 2) * 2 + 1;
                }
            }
            else
            {
                int nLocal9 = sub_00000001443EEBD0(pLocal1);
                int nLocal10 = sub_00000001443EEBD0(pLocal2);
                char nLocal11 = (char)pLocal1->a08[0];
                char nLocal12 = (char)pLocal1->a08[1];
                char nLocal13 = (char)pLocal2->a08[0];
                char nLocal14 = (char)pLocal2->a08[1];
                if (nLocal9 && nLocal10)
                {
                    if (nLocal11 == nLocal13 && nLocal12 == nLocal14)
                    {
                        nLocal7 = (nLocal11 == 2 || nLocal12 == 2 || nLocal13 == 2 || nLocal14 == 2) * 3;
                    }
                    else
                    {
                        nLocal7 = 2;
                    }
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
                        if (nLocal16 == 2)
                        {
                            nLocal7 = (nLocal18 == 2 || nLocal20 == 2) + 3;
                        }
                        else
                        {
                            if (nLocal16 == 3)
                            {
                                nLocal7 = nLocal18 == 2 || nLocal20 == 2;
                            }
                            else
                            {
                                nLocal7 = (nLocal18 == 2 || nLocal20 == 2) * 2 + 1;
                            }
                        }
                    }
                    else
                    {
                        if (nLocal11 == 1 && nLocal13 == 1)
                        {
                            nLocal7 = 3;
                        }
                        else
                        {
                            if (nLocal11 == 1 || nLocal13 == 1)
                            {
                                int nLocal21;
                                if (nLocal11 == 1)
                                {
                                    nLocal21 = nLocal13;
                                }
                                else
                                {
                                    nLocal21 = nLocal11;
                                }
                                char nLocal22 = (char)(*(unsigned char*)((char*)&nLocal21 + 0));
                                nLocal7 = (nLocal22 == 2) << 2;
                            }
                            else
                            {
                                nLocal7 = (nLocal11 == 2) * 2 + ((nLocal13 == 2) << 1);
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (nLocal3 || nLocal4)
        {
            Object_1443EFB30_4* pLocal23 = nLocal3 ? (Object_1443EFB30_4*)pLocal1 : (Object_1443EFB30_4*)pLocal2;
            if (!sub_00000001443EEB90(pLocal23) || ((char)pLocal23->a08[0] == 1 && !sub_00000001443EEBD0(pLocal23)))
            {
                nLocal7 = 2;
            }
            else
            {
                if (!sub_00000001443EEBD0(pLocal23))
                {
                    nLocal7 = ((char)pLocal23->a08[0] == 2) << 2;
                }
                else
                {
                    nLocal7 = ((char)pLocal23->a08[0] == 2 || (char)pLocal23->a08[1] == 2) * 3;
                }
            }
        }
        else
        {
            nLocal7 = 2;
        }
    }
    nLocal7 >= 0 && nLocal7 < 5 || (_wassert(L"pred_context >= 0 && pred_context < REF_CONTEXTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.c", 289), 0);
    return nLocal7;
}
