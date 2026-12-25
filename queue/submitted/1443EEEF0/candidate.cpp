// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EEEF0;
struct Object_1443EEEF0_1;
struct Object_1443EEEF0_2;
struct Object_1443EEEF0_3;
struct Object_1443EEEF0_4;
struct Object_1443EEEF0_5;
struct Object_1443EEEF0
{
    char _unk0x00[0x1B0];
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443EEEF0_1
{
    char _unk0x00[0x10A4];
    int a10A4[47];
    char n1160;                         // 0x1160
    unsigned char a1161[1];
};
struct Object_1443EEEF0_2
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EEEF0_3
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EEEF0_4
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443EEEF0_5
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443EEB90(void*);   // 0x00000001443EEB90
int sub_00000001443EEBD0(void*);   // 0x00000001443EEBD0

// 0x00000001443EEEF0
int sub_00000001443EEEF0(Object_1443EEEF0_1* pArg1, Object_1443EEEF0* pArg2)
{
    Object_1443EEEF0_3* pLocal1 = (Object_1443EEEF0_3*)pArg2->p1B8;
    Object_1443EEEF0_4* pLocal2 = (Object_1443EEEF0_4*)pArg2->p1B0;
    int nLocal3 = pLocal1 != 0;
    int nLocal4 = pLocal2 != 0;
    int nLocal5 = pArg1->a10A4[(long long)pArg1->n1160];
    int nLocal6 = !nLocal5;
    int nLocal9;
    if (nLocal3 && nLocal4)
    {
        int nLocal7 = !sub_00000001443EEB90(pLocal1);
        int nLocal8 = !sub_00000001443EEB90(pLocal2);
        if (nLocal7 && nLocal8)
        {
            nLocal9 = 2;
        }
        else
        {
            if (nLocal7 || nLocal8)
            {
                Object_1443EEEF0_2* pLocal10 = nLocal7 ? (Object_1443EEEF0_2*)pLocal2 : (Object_1443EEEF0_2*)pLocal1;
                if (!sub_00000001443EEBD0(pLocal10))
                {
                    nLocal9 = ((char)pLocal10->a08[0] != (char)pArg1->a1161[1]) * 2 + 1;
                }
                else
                {
                    nLocal9 = ((char)pLocal10->a08[nLocal6] != (char)pArg1->a1161[1]) * 2 + 1;
                }
            }
            else
            {
                int nLocal11 = !sub_00000001443EEBD0(pLocal2);
                int nLocal12 = !sub_00000001443EEBD0(pLocal1);
                int nLocal13;
                if (nLocal12)
                {
                    nLocal13 = (char)pLocal1->a08[0];
                }
                else
                {
                    nLocal13 = (char)pLocal1->a08[nLocal6];
                }
                char nLocal14 = (char)(*(unsigned char*)((char*)&nLocal13 + 0));
                int nLocal15;
                if (nLocal11)
                {
                    nLocal15 = (char)pLocal2->a08[0];
                }
                else
                {
                    nLocal15 = (char)pLocal2->a08[nLocal6];
                }
                char nLocal16 = (char)(*(unsigned char*)((char*)&nLocal15 + 0));
                if (nLocal14 == nLocal16 && (char)pArg1->a1161[1] == nLocal14)
                {
                    nLocal9 = 0;
                }
                else
                {
                    if (nLocal11 && nLocal12)
                    {
                        if ((nLocal14 == pArg1->n1160 && nLocal16 == (char)pArg1->a1161[0]) || (nLocal16 == pArg1->n1160 && nLocal14 == (char)pArg1->a1161[0]))
                        {
                            nLocal9 = 4;
                        }
                        else
                        {
                            if (nLocal14 == nLocal16)
                            {
                                nLocal9 = 3;
                            }
                            else
                            {
                                nLocal9 = 1;
                            }
                        }
                    }
                    else
                    {
                        if (nLocal11 || nLocal12)
                        {
                            int nLocal17;
                            if (nLocal11)
                            {
                                nLocal17 = nLocal14;
                            }
                            else
                            {
                                nLocal17 = nLocal16;
                            }
                            char nLocal18 = (char)(*(unsigned char*)((char*)&nLocal17 + 0));
                            int nLocal19;
                            if (nLocal12)
                            {
                                nLocal19 = nLocal14;
                            }
                            else
                            {
                                nLocal19 = nLocal16;
                            }
                            char nLocal20 = (char)(*(unsigned char*)((char*)&nLocal19 + 0));
                            if (nLocal18 == (char)pArg1->a1161[1] && nLocal20 != (char)pArg1->a1161[1])
                            {
                                nLocal9 = 1;
                            }
                            else
                            {
                                if (nLocal20 == (char)pArg1->a1161[1] && nLocal18 != (char)pArg1->a1161[1])
                                {
                                    nLocal9 = 2;
                                }
                                else
                                {
                                    nLocal9 = 4;
                                }
                            }
                        }
                        else
                        {
                            if (nLocal14 == nLocal16)
                            {
                                nLocal9 = 4;
                            }
                            else
                            {
                                nLocal9 = 2;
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
            Object_1443EEEF0_5* pLocal21 = nLocal3 ? (Object_1443EEEF0_5*)pLocal1 : (Object_1443EEEF0_5*)pLocal2;
            if (!sub_00000001443EEB90(pLocal21))
            {
                nLocal9 = 2;
            }
            else
            {
                if (sub_00000001443EEBD0(pLocal21))
                {
                    nLocal9 = ((char)pLocal21->a08[nLocal6] != (char)pArg1->a1161[1]) << 2;
                }
                else
                {
                    nLocal9 = ((char)pLocal21->a08[0] != (char)pArg1->a1161[1]) * 3;
                }
            }
        }
        else
        {
            nLocal9 = 2;
        }
    }
    nLocal9 >= 0 && nLocal9 < 5 || (_wassert(L"pred_context >= 0 && pred_context < REF_CONTEXTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.c", 136), 0);
    return nLocal9;
}
