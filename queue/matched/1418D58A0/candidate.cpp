// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D2880;
struct Object_1418D30E0;
struct Object_1418D6860_1;
struct Object_1418D58A0;
struct Object_1418D58A0_1;
struct Object_1418D58A0_2;
struct Object_1418D58A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_1418D58A0_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1418D58A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001418CE400(void*);   // 0x00000001418CE400
// iblis: differs the caller takes 8 bytes
void* sub_00000001418D1FB0(void*);   // 0x00000001418D1FB0
bool sub_00000001418D2880(Object_1418D2880*, long long, long long);   // 0x00000001418D2880
void* sub_00000001418D30E0(Object_1418D30E0*, void*, void*, int, int);   // 0x00000001418D30E0
unsigned long long sub_00000001418D6860(void*, unsigned long long, Object_1418D6860_1*);   // 0x00000001418D6860
void* sub_00000001418D6C70(void*, void*, void*);   // 0x00000001418D6C70
void sub_00000001418D6D10(void*, unsigned int, unsigned char**);   // 0x00000001418D6D10

// 0x00000001418D58A0
void* sub_00000001418D58A0(Object_1418D58A0* pArg1, unsigned long long nArg2, void* pArg3, long long nArg4)
{
    unsigned long long nLocal1 = nArg2;
    void* pLocal2 = pArg1->p18;
    for (;;)
    {
        if ((void*)nArg2 >= pLocal2)
        {
            unsigned char nLocal3;
            return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal3, (void*)nArg2, 2, 0));
        }
        if (((Object_1418D58A0_1*)nArg2)->n00 >= 0 && ((Object_1418D58A0_1*)nArg2)->n00 < 32)
        {
            unsigned char nLocal4;
            return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal4, (void*)nArg2, 16, ((Object_1418D58A0_1*)nArg2)->n00));
        }
        switch (((Object_1418D58A0_1*)nArg2)->n00)
        {
        case 34:
            ((long long*)pArg3)[0] = nArg4;
            ((long long*)pArg3)[1] = nLocal1 - (long long)sub_00000001418D1FB0(&pArg1->n00);
            ((Object_1418D58A0_2*)nLocal1)->n00 = 0;
            return (void*)(nArg2 + 1);
        case 92:
        {
            ++nArg2;
            if ((void*)nArg2 >= pLocal2)
            {
                    unsigned char nLocal5;
                return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal5, (void*)nArg2, 2, 0));
            }
            switch ((int)((Object_1418D58A0_1*)nArg2)->n00)
            {
                    unsigned char nLocal6;
            case 34:
            {
                nLocal6 = 34;
                goto L_18D5ADC;
            }
            case 92:
            {
                nLocal6 = 92;
                goto L_18D5ADC;
            }
            case 47:
            {
                nLocal6 = 47;
                goto L_18D5ADC;
            }
            case 98:
            {
                nLocal6 = 8;
                goto L_18D5ADC;
            }
            case 102:
            {
                nLocal6 = 12;
                goto L_18D5ADC;
            }
            case 110:
            {
                nLocal6 = 10;
                goto L_18D5ADC;
            }
            case 114:
            {
                nLocal6 = 13;
                goto L_18D5ADC;
            }
            case 116:
            {
                nLocal6 = 9;
L_18D5ADC:;
                ((Object_1418D58A0_2*)nLocal1)->n00 = nLocal6;
                ++nLocal1;
                ++nArg2;
                break;
            }
            case 117:
            {
                ++nArg2;
                if (!sub_00000001418D2880((Object_1418D2880*)pArg1, (long long)nArg2, 4))
                {
                            unsigned char nLocal7;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal7, (void*)nArg2, 2, 0));
                }
                unsigned int nLocal8 = 0;
                nArg2 = sub_00000001418D6860(pArg1, nArg2, (Object_1418D6860_1*)(&nLocal8));
                if (!nArg2)
                {
                    return 0;
                }
                if (nLocal8 >= 0xD800 && nLocal8 <= 0xDBFF)
                {
                    if (!sub_00000001418D2880((Object_1418D2880*)pArg1, (long long)nArg2, 6))
                    {
                                unsigned char nLocal9;
                        return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal9, (void*)nArg2, 18, 0));
                    }
                    char nLocal10 = (char)((unsigned char*)((void*)nArg2))[0];
                    char nLocal11 = (char)((unsigned char*)((void*)nArg2))[1];
                    if (nLocal10 != 92 || nLocal11 != 117)
                    {
                                unsigned char nLocal12;
                        return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal12, (void*)nArg2, 19, 0));
                    }
                    nArg2 += 2;
                    unsigned int nLocal13 = 0;
                    nArg2 = sub_00000001418D6860(pArg1, nArg2, (Object_1418D6860_1*)(&nLocal13));
                    if (!nArg2)
                    {
                        return (void*)nArg2;
                    }
                    if (nLocal13 < 0xDC00 || nLocal13 > 0xDFFF)
                    {
                                unsigned char nLocal14;
                        return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal14, (void*)nArg2, 20, 0));
                    }
                    nLocal8 = (nLocal8 - 0xD800 << 10 | nLocal13 - 0xDC00) + 0x10000;
                }
                sub_00000001418D6D10(pArg1, nLocal8, (unsigned char**)(&nLocal1));
                break;
            }
            default:
                    unsigned char nLocal15;
                return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal15, (void*)nArg2, 21, 0));
            }
            break;
        }
        default:
        {
            unsigned char nLocal16 = ((unsigned char*)((void*)nArg2))[0];
            if (nLocal16 < 128)
            {
                unsigned char nLocal17 = (unsigned char)((Object_1418D58A0_1*)nArg2)->n00;
                ++nArg2;
                ((Object_1418D58A0_2*)nLocal1)->n00 = nLocal17;
                ++nLocal1;
                break;
            }
            if (nLocal16 < 224)
            {
                if (!sub_00000001418D2880((Object_1418D2880*)pArg1, (long long)nArg2, 2))
                {
                        unsigned char nLocal18;
                    return sub_00000001418CE400(sub_00000001418D6C70(pArg1, &nLocal18, (void*)nArg2));
                }
                unsigned char nLocal19 = ((unsigned char*)((void*)nArg2))[1];
                if (nLocal19 < 128 || nLocal19 >= 192)
                {
                        unsigned char nLocal20;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal20, (void*)(nArg2 + 1), 22, 0));
                }
                ((unsigned char*)((void*)nLocal1))[0] = nLocal16;
                ((unsigned char*)((void*)nLocal1))[1] = nLocal19;
                nLocal1 += 2;
                nArg2 += 2;
                break;
            }
            if (nLocal16 < 240)
            {
                if (!sub_00000001418D2880((Object_1418D2880*)pArg1, (long long)nArg2, 3))
                {
                        unsigned char nLocal21;
                    return sub_00000001418CE400(sub_00000001418D6C70(pArg1, &nLocal21, (void*)nArg2));
                }
                unsigned char nLocal22 = ((unsigned char*)((void*)nArg2))[1];
                if (nLocal22 < 128 || nLocal22 >= 192)
                {
                        unsigned char nLocal23;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal23, (void*)(nArg2 + 1), 22, 0));
                }
                unsigned char nLocal24 = ((unsigned char*)((void*)nArg2))[2];
                if (nLocal24 < 128 || nLocal24 >= 192)
                {
                        unsigned char nLocal25;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal25, (void*)(nArg2 + 2), 22, 0));
                }
                ((unsigned char*)((void*)nLocal1))[0] = nLocal16;
                ((unsigned char*)((void*)nLocal1))[1] = nLocal22;
                ((unsigned char*)((void*)nLocal1))[2] = nLocal24;
                nLocal1 += 3;
                nArg2 += 3;
                break;
            }
            if (nLocal16 < 248)
            {
                if (!sub_00000001418D2880((Object_1418D2880*)pArg1, (long long)nArg2, 4))
                {
                        unsigned char nLocal26;
                    return sub_00000001418CE400(sub_00000001418D6C70(pArg1, &nLocal26, (void*)nArg2));
                }
                unsigned char nLocal27 = ((unsigned char*)((void*)nArg2))[1];
                if (nLocal27 < 128 || nLocal27 >= 192)
                {
                        unsigned char nLocal28;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal28, (void*)(nArg2 + 1), 22, 0));
                }
                unsigned char nLocal29 = ((unsigned char*)((void*)nArg2))[2];
                if (nLocal29 < 128 || nLocal29 >= 192)
                {
                        unsigned char nLocal30;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal30, (void*)(nArg2 + 2), 22, 0));
                }
                unsigned char nLocal31 = ((unsigned char*)((void*)nArg2))[3];
                if (nLocal31 < 128 || nLocal31 >= 192)
                {
                        unsigned char nLocal32;
                    return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal32, (void*)(nArg2 + 3), 22, 0));
                }
                ((unsigned char*)((void*)nLocal1))[0] = nLocal16;
                ((unsigned char*)((void*)nLocal1))[1] = nLocal27;
                ((unsigned char*)((void*)nLocal1))[2] = nLocal29;
                ((unsigned char*)((void*)nLocal1))[3] = nLocal31;
                nLocal1 += 4;
                nArg2 += 4;
                break;
            }
                unsigned char nLocal33;
            return sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal33, (void*)nArg2, 22, 0));
        }
        }
    }
}
