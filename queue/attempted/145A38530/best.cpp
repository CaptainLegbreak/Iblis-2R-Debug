// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A3E750;
struct Object_145A3ED20;
struct Object_145A38530;
struct Object_145A38530_1;
struct Object_145A38530_2;
struct Bits32_0_16 { unsigned int b : 16; };
struct Bits32_2_8 { unsigned int : 2; unsigned int b : 8; };
struct Bits32_10_7 { unsigned int : 10; unsigned int b : 7; };
struct Bits32_17_7 { unsigned int : 17; unsigned int b : 7; };
struct Bits32_24_7 { unsigned int : 24; unsigned int b : 7; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_145A38530
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned int n14;                   // 0x14
};
struct Object_145A38530_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_145A38530_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014954DEF0[];   // 0x000000014954DEF0
extern char g_0000000149D0EF60[];   // 0x0000000149D0EF60
extern char g_0000000149D0F068[];   // 0x0000000149D0F068
extern char g_0000000149D0F07C[];   // 0x0000000149D0F07C
extern char g_0000000149D0F088[];   // 0x0000000149D0F088
extern char g_0000000149D0F098[];   // 0x0000000149D0F098
extern char g_0000000149D0F0A8[];   // 0x0000000149D0F0A8
extern char g_0000000149D0F3F8[];   // 0x0000000149D0F3F8
extern char g_0000000149D0F7E8[];   // 0x0000000149D0F7E8
extern char g_0000000149D0F918[];   // 0x0000000149D0F918
extern char g_0000000149D10310[];   // 0x0000000149D10310
extern "C" void* memchr(const void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145A3E750(Object_145A3E750*);   // 0x0000000145A3E750
int sub_0000000145A3ED20(Object_145A3ED20*);   // 0x0000000145A3ED20
int sub_0000000145A3EDD0(int, char);   // 0x0000000145A3EDD0

// 0x0000000145A38530
void* sub_0000000145A38530(Object_145A38530* pArg1, Object_145A38530_1* pArg2, void* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    int nLocal7 = pArg1->n00 >> 10 & 127;
    int nLocal8 = pArg1->n00 >> 31 & 1;
    if (pArg1->n14 >> 24 & 127)
    {
        return 0;
    }
    if (!nArg4)
    {
        switch (nLocal7)
        {
        case 61:
        {
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 661), 0);
                if (pArg2->p38)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p38)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3);
                    }
                }
            } while (false);
            return 0;
        }
        case 1:
        case 2:
        case 4:
        case 18:
            return 0;
        }
        do
        {
            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xB000000;
        } while (false);
        return (void*)1;
    }
    if (nLocal7 == 43)
    {
        pLocal2 = pArg3;
    }
    if (nLocal7 == 48)
    {
        pLocal3 = pArg3;
    }
    switch (nLocal7)
    {
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    {
        pLocal4 = pArg3;
        break;
    }
    case 16:
    {
        pLocal6 = pArg3;
    }
    }
    nLocal1 = (unsigned long long)pArg3;
    for (; (void*)nLocal1 != (char*)pArg3 + nArg4; ++nLocal1)
    {
        char nLocal9 = (char)((Object_145A38530_2*)nLocal1)->n00;
        if (nLocal7 <= 56)
        {
            do
            {
                ++pArg1->n04;
                if (pArg1->n04 > 0x14000)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xC000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
        }
L_5A3886C:;
        switch (nLocal7)
        {
        case 1:
            if (nLocal9 == 13 || nLocal9 == 10)
            {
                break;
            }
            do
            {
                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xD000000;
            } while (false);
            goto L_5A3E4A4;
        case 2:
        {
            if (nLocal9 == 13 || nLocal9 == 10)
            {
                break;
            }
            pArg1->n00 &= 0xFFFFFC03;
            pArg1->p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
            if (nLocal9 == 72)
            {
                nLocal7 = 3;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 731), 0);
                    if (pArg2->p00)
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        if (((int (*)(void*))pArg2->p00)(pArg1))
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1000000;
                            } while (false);
                        }
                        nLocal7 = pArg1->n00 >> 10 & 127;
                        if (pArg1->n14 >> 24 & 127)
                        {
                            return (void*)(nLocal1 - (long long)pArg3 + 1);
                        }
                    }
                } while (false);
            }
            else
            {
                pArg1->n00 &= 0xFFFFFFFC;
                nLocal7 = 18;
                goto L_5A3886C;
            }
            break;
        }
        case 3:
        {
            if (nLocal9 == 84)
            {
                pArg1->n00 = pArg1->n00 & 0xFFFFFFFC | 1;
                nLocal7 = 6;
            }
            else
            {
                if (nLocal9 != 69)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1C000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
                pArg1->n00 &= 0xFFFFFFFC;
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x20000;
                pArg1->n00 = pArg1->n00 & 0x80FFFFFF | 0x2000000;
                nLocal7 = 19;
            }
            break;
        }
        case 4:
        {
            pArg1->n00 &= 0xFFFFFC03;
            pArg1->p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
            switch (nLocal9)
            {
            case 72:
            {
                nLocal7 = 5;
                break;
            }
            case 10:
            case 13:
                break;
            default:
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1C000000;
                } while (false);
                goto L_5A3E4A4;
            }
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 777), 0);
                if (pArg2->p00)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p00)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3 + 1);
                    }
                }
            } while (false);
            break;
        }
        case 5:
        {
            do
            {
                if (nLocal9 != 84)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 6;
            break;
        }
        case 6:
        {
            do
            {
                if (nLocal9 != 84)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 7;
            break;
        }
        case 7:
        {
            do
            {
                if (nLocal9 != 80)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 8;
            break;
        }
        case 8:
        {
            do
            {
                if (nLocal9 != 47)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 9;
            break;
        }
        case 9:
        {
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n10 = (unsigned short)(nLocal9 - 48);
            nLocal7 = 10;
            break;
        }
        case 10:
        {
            if (nLocal9 == 46)
            {
                nLocal7 = 11;
                break;
            }
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n10 = (unsigned short)(pArg1->n10 * 10);
            pArg1->n10 = (unsigned short)(pArg1->n10 + nLocal9 - 48);
            if (pArg1->n10 > 999)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 11:
        {
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n12 = (unsigned short)(nLocal9 - 48);
            nLocal7 = 12;
            break;
        }
        case 12:
        {
            if (nLocal9 == 32)
            {
                nLocal7 = 13;
                break;
            }
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n12 = (unsigned short)(pArg1->n12 * 10);
            pArg1->n12 = (unsigned short)(pArg1->n12 + nLocal9 - 48);
            if (pArg1->n12 > 999)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 13:
        {
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                if (nLocal9 == 32)
                {
                    break;
                }
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xF000000;
                } while (false);
                goto L_5A3E4A4;
            }
            ((Bits32_0_16*)&pArg1->n14)->b = nLocal9 - 48;
            nLocal7 = 14;
            break;
        }
        case 14:
        {
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                switch (nLocal9)
                {
                case 32:
                {
                    nLocal7 = 15;
                    break;
                }
                case 13:
                {
                    nLocal7 = 17;
                    break;
                }
                case 10:
                {
                    nLocal7 = 42;
                    break;
                }
                default:
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xF000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
                break;
            }
            ((Bits32_0_16*)&pArg1->n14)->b = (pArg1->n14 & 0xFFFF) * 10;
            ((Bits32_0_16*)&pArg1->n14)->b = (pArg1->n14 & 0xFFFF) + nLocal9 - 48;
            if ((pArg1->n14 & 0xFFFF) > 999)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xF000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 15:
        {
            if (nLocal9 == 13)
            {
                nLocal7 = 17;
                break;
            }
            if (nLocal9 == 10)
            {
                nLocal7 = 42;
                break;
            }
            do
            {
                if (!pLocal6)
                {
                    pLocal6 = (void*)nLocal1;
                }
            } while (false);
            nLocal7 = 16;
            pArg1->n00 &= 0x80FFFFFF;
            break;
        }
        case 16:
        {
            if (nLocal9 == 13)
            {
                nLocal7 = 17;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 937), 0);
                    if (pLocal6)
                    {
                        if (pArg2->p10)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p10)(pArg1, pLocal6, (void*)(nLocal1 - (long long)pLocal6)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x8000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3 + 1);
                            }
                        }
                        pLocal6 = 0;
                    }
                } while (false);
                break;
            }
            if (nLocal9 == 10)
            {
                nLocal7 = 42;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 943), 0);
                    if (pLocal6)
                    {
                        if (pArg2->p10)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p10)(pArg1, pLocal6, (void*)(nLocal1 - (long long)pLocal6)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x8000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3 + 1);
                            }
                        }
                        pLocal6 = 0;
                    }
                } while (false);
                break;
            }
            break;
        }
        case 17:
        {
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 42;
            break;
        }
        case 18:
        {
            if (nLocal9 == 13 || nLocal9 == 10)
            {
                break;
            }
            pArg1->n00 &= 0xFFFFFC03;
            pArg1->p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
            if ((unsigned char)(nLocal9 | 32) < 97 || (unsigned char)(nLocal9 | 32) > 122)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x10000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n14 &= 0xFF00FFFF;
            pArg1->n00 = pArg1->n00 & 0x80FFFFFF | 0x1000000;
            switch ((int)nLocal9)
            {
            case 65:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x130000;
                break;
            case 66:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x100000;
                break;
            case 67:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x50000;
                break;
            case 68:
                pArg1->n14 &= 0xFF00FFFF;
                break;
            case 71:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x10000;
                break;
            case 72:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x20000;
                break;
            case 76:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x90000;
                break;
            case 77:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xA0000;
                break;
            case 78:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x190000;
                break;
            case 79:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x60000;
                break;
            case 80:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x30000;
                break;
            case 82:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x140000;
                break;
            case 83:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1A0000;
                break;
            case 84:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x70000;
                break;
            case 85:
                pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xF0000;
                break;
            default:
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x10000000;
                } while (false);
                goto L_5A3E4A4;
            }
            nLocal7 = 19;
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 992), 0);
                if (pArg2->p00)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p00)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3 + 1);
                    }
                }
            } while (false);
            break;
        }
        case 19:
        {
            if (!nLocal9)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x10000000;
                } while (false);
                goto L_5A3E4A4;
            }
            void* pLocal10 = (void*)((long long*)g_0000000149D0EF60)[pArg1->n14 >> 16 & 255];
            if (nLocal9 == 32 && !(char)((unsigned char*)pLocal10)[pArg1->n00 >> 24 & 127])
            {
                nLocal7 = 20;
            }
            else
            {
                if (nLocal9 == (char)((unsigned char*)pLocal10)[pArg1->n00 >> 24 & 127])
                {
                }
                else
                {
                    if ((unsigned char)(nLocal9 | 32) >= 97 && (unsigned char)(nLocal9 | 32) <= 122)
                    {
                        switch ((pArg1->n14 >> 16 & 255) << 16 | (pArg1->n00 >> 24 & 127) << 8 | nLocal9)
                        {
                        case 196949:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x40000;
                            break;
                        case 196929:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1C0000;
                            break;
                        case 328008:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x160000;
                            break;
                        case 328272:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x80000;
                            break;
                        case 655695:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xB0000;
                            break;
                        case 655685:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x170000;
                            break;
                        case 655937:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x150000;
                            break;
                        case 656193:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1E0000;
                            break;
                        case 1704261:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xE0000;
                            break;
                        case 1311298:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x110000;
                            break;
                        case 196946:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xC0000;
                            break;
                        case 787536:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0xD0000;
                            break;
                        case 262738:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1D0000;
                            break;
                        case 590153:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1F0000;
                            break;
                        case 983635:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x1B0000;
                            break;
                        case 983618:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x120000;
                            break;
                        case 983881:
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x200000;
                            break;
                        default:
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x10000000;
                            } while (false);
                            goto L_5A3E4A4;
                        }
                    }
                    else
                    {
                        if (nLocal9 == 45 && (pArg1->n00 >> 24 & 127) == 1 && (pArg1->n14 >> 16 & 255) == 10)
                        {
                            pArg1->n14 = pArg1->n14 & 0xFF00FFFF | 0x180000;
                        }
                        else
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x10000000;
                            } while (false);
                            goto L_5A3E4A4;
                        }
                    }
                }
            }
            ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
            break;
        }
        case 20:
        {
            if (nLocal9 == 32)
            {
                break;
            }
            do
            {
                if (!pLocal4)
                {
                    pLocal4 = (void*)nLocal1;
                }
            } while (false);
            if ((pArg1->n14 >> 16 & 255) == 5)
            {
                nLocal7 = 24;
            }
            nLocal7 = sub_0000000145A3EDD0(nLocal7, nLocal9);
            if (nLocal7 == 1)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x11000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 21:
        case 22:
        case 23:
        case 24:
        {
            switch (nLocal9)
            {
            case 10:
            case 13:
            case 32:
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x11000000;
                } while (false);
                goto L_5A3E4A4;
            }
            nLocal7 = sub_0000000145A3EDD0(nLocal7, nLocal9);
            if (nLocal7 == 1)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x11000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        {
            switch (nLocal9)
            {
            case 32:
            {
                nLocal7 = 32;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x451), 0);
                    if (pLocal4)
                    {
                        if (pArg2->p08)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p08)(pArg1, pLocal4, (void*)(nLocal1 - (long long)pLocal4)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x2000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3 + 1);
                            }
                        }
                        pLocal4 = 0;
                    }
                } while (false);
                break;
            }
            case 10:
            case 13:
            {
                pArg1->n10 = 0;
                pArg1->n12 = 9;
                nLocal7 = nLocal9 == 13 ? 41 : 42;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x45A), 0);
                    if (pLocal4)
                    {
                        if (pArg2->p08)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p08)(pArg1, pLocal4, (void*)(nLocal1 - (long long)pLocal4)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x2000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3 + 1);
                            }
                        }
                        pLocal4 = 0;
                    }
                } while (false);
                break;
            }
            default:
            {
                nLocal7 = sub_0000000145A3EDD0(nLocal7, nLocal9);
                if (nLocal7 == 1)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x11000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            }
            }
            break;
        }
        case 32:
        {
            switch (nLocal9)
            {
            case 72:
            {
                nLocal7 = 33;
                break;
            }
            case 32:
                break;
            default:
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1C000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 33:
        {
            do
            {
                if (nLocal9 != 84)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 34;
            break;
        }
        case 34:
        {
            do
            {
                if (nLocal9 != 84)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 35;
            break;
        }
        case 35:
        {
            do
            {
                if (nLocal9 != 80)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 36;
            break;
        }
        case 36:
        {
            do
            {
                if (nLocal9 != 47)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 37;
            break;
        }
        case 37:
        {
            if (nLocal9 < 49 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n10 = (unsigned short)(nLocal9 - 48);
            nLocal7 = 38;
            break;
        }
        case 38:
        {
            if (nLocal9 == 46)
            {
                nLocal7 = 39;
                break;
            }
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n10 = (unsigned short)(pArg1->n10 * 10);
            pArg1->n10 = (unsigned short)(pArg1->n10 + nLocal9 - 48);
            if (pArg1->n10 > 999)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 39:
        {
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n12 = (unsigned short)(nLocal9 - 48);
            nLocal7 = 40;
            break;
        }
        case 40:
        {
            if (nLocal9 == 13)
            {
                nLocal7 = 41;
                break;
            }
            if (nLocal9 == 10)
            {
                nLocal7 = 42;
                break;
            }
            if (nLocal9 < 48 || nLocal9 > 57)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->n12 = (unsigned short)(pArg1->n12 * 10);
            pArg1->n12 = (unsigned short)(pArg1->n12 + nLocal9 - 48);
            if (pArg1->n12 > 999)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xE000000;
                } while (false);
                goto L_5A3E4A4;
            }
            break;
        }
        case 41:
        {
            if (nLocal9 != 10)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x17000000;
                } while (false);
                goto L_5A3E4A4;
            }
            nLocal7 = 42;
            break;
        }
            char nLocal11;
        case 42:
        {
            if (nLocal9 == 13)
            {
                nLocal7 = 55;
                break;
            }
            if (nLocal9 == 10)
            {
                nLocal7 = 55;
                goto L_5A3886C;
            }
            nLocal11 = (char)((unsigned char*)((void*)""))[(unsigned int)(unsigned char)nLocal9];
            if (!nLocal11)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x18000000;
                } while (false);
                goto L_5A3E4A4;
            }
            do
            {
                if (!pLocal2)
                {
                    pLocal2 = (void*)nLocal1;
                }
            } while (false);
            pArg1->n00 &= 0x80FFFFFF;
            nLocal7 = 43;
            switch (nLocal11)
            {
            case 99:
                pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x20000;
                break;
            case 112:
                pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0xA0000;
                break;
            case 116:
                pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0xE0000;
                break;
            case 117:
                pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x100000;
                break;
            default:
                pArg1->n00 &= 0xFF01FFFF;
            }
            break;
        }
        case 43:
        {
            void* pLocal12 = (void*)nLocal1;
            for (; (void*)nLocal1 != (char*)pArg3 + nArg4; ++nLocal1)
            {
                nLocal9 = (char)((Object_145A38530_2*)nLocal1)->n00;
                nLocal11 = (char)((unsigned char*)((void*)""))[(unsigned int)(unsigned char)nLocal9];
                if (!nLocal11)
                {
                    break;
                }
                switch (pArg1->n00 >> 17 & 127)
                {
                case 0:
                    break;
                case 1:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    ((Bits32_17_7*)&pArg1->n00)->b = nLocal11 == 111 ? 2 : 0;
                    break;
                case 2:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    ((Bits32_17_7*)&pArg1->n00)->b = nLocal11 == 110 ? 3 : 0;
                    break;
                case 3:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    switch (nLocal11)
                    {
                    case 110:
                        pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x80000;
                        break;
                    case 116:
                        pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0xC0000;
                        break;
                    default:
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    break;
                case 4:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 10 || nLocal11 != (char)((unsigned char*)g_0000000149D0F088)[pArg1->n00 >> 24 & 127])
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 9)
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x120000;
                        }
                    }
                    break;
                case 5:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 16 || nLocal11 != (char)((unsigned char*)g_0000000149D0F068)[pArg1->n00 >> 24 & 127])
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 15)
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x120000;
                        }
                    }
                    break;
                case 6:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 14 || nLocal11 != (char)((unsigned char*)g_0000000149D0F098)[pArg1->n00 >> 24 & 127])
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 13)
                        {
                            if (pArg1->n00 >> 2 & 255 & 128)
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1A000000;
                                } while (false);
                                goto L_5A3E4A4;
                            }
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x140000;
                            ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 128;
                        }
                    }
                    break;
                case 7:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 17 || nLocal11 != (char)((unsigned char*)g_0000000149D0F0A8)[pArg1->n00 >> 24 & 127])
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 16)
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x160000;
                        }
                    }
                    break;
                case 8:
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 7 || nLocal11 != (char)((unsigned char*)g_0000000149D0F3F8)[pArg1->n00 >> 24 & 127])
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 6)
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x180000;
                        }
                    }
                    break;
                case 9:
                case 10:
                case 11:
                case 12:
                    if (nLocal9 != 32)
                    {
                        pArg1->n00 &= 0xFF01FFFF;
                    }
                    break;
                default:
                    false || (_wassert(L"0 && \"Unknown header_state\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x582), 0);
                }
            }
            do
            {
                pArg1->n04 = (unsigned int)((unsigned long long)pArg1->n04 + (nLocal1 - (long long)pLocal12));
                if (pArg1->n04 > 0x14000)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xC000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            if ((void*)nLocal1 == (char*)pArg3 + nArg4)
            {
                --nLocal1;
                break;
            }
            if (nLocal9 == 58)
            {
                nLocal7 = 44;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x590), 0);
                    if (pLocal2)
                    {
                        if (pArg2->p18)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p18)(pArg1, pLocal2, (void*)(nLocal1 - (long long)pLocal2)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x3000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3 + 1);
                            }
                        }
                        pLocal2 = 0;
                    }
                } while (false);
                break;
            }
            do
            {
                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x18000000;
            } while (false);
            goto L_5A3E4A4;
        }
        case 44:
        {
            if (nLocal9 == 32 || nLocal9 == 9)
            {
                break;
            }
            if (nLocal9 == 13)
            {
                nLocal7 = 45;
                break;
            }
            if (nLocal9 == 10)
            {
                nLocal7 = 46;
                break;
            }
        }
        case 47:
        {
            do
            {
                if (!pLocal3)
                {
                    pLocal3 = (void*)nLocal1;
                }
            } while (false);
            nLocal7 = 48;
            pArg1->n00 &= 0x80FFFFFF;
            nLocal11 = (char)(nLocal9 | 32);
            switch (pArg1->n00 >> 17 & 127)
            {
            case 12:
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 32;
                pArg1->n00 &= 0xFF01FFFF;
                break;
            case 11:
                if (nLocal11 == 99)
                {
                    pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x1A0000;
                }
                else
                {
                    pArg1->n00 &= 0xFF01FFFF;
                }
                break;
            case 10:
                if (nLocal9 < 48 || nLocal9 > 57)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x19000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
                pArg1->p08 = (void*)(long long)(nLocal9 - 48);
                break;
            case 9:
                if (nLocal11 == 107)
                {
                    pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x1E0000;
                }
                else
                {
                    if (nLocal11 == 99)
                    {
                        pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x200000;
                    }
                    else
                    {
                        if (nLocal11 == 117)
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x220000;
                        }
                        else
                        {
                            pArg1->n00 = pArg1->n00 & 0xFF01FFFF | 0x240000;
                        }
                    }
                }
                break;
            case 14:
                break;
            default:
                pArg1->n00 &= 0xFF01FFFF;
            }
            break;
        }
        case 48:
        {
            void* pLocal13 = (void*)nLocal1;
            int nLocal14 = pArg1->n00 >> 17 & 127;
            for (; (void*)nLocal1 != (char*)pArg3 + nArg4; ++nLocal1)
            {
                nLocal9 = (char)((Object_145A38530_2*)nLocal1)->n00;
                if (nLocal9 == 13)
                {
                    nLocal7 = 50;
                    ((Bits32_17_7*)&pArg1->n00)->b = nLocal14;
                    do
                    {
                        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x5EA), 0);
                        if (pLocal3)
                        {
                            if (pArg2->p20)
                            {
                                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                                if (((int (*)(void*, void*, void*))pArg2->p20)(pArg1, pLocal3, (void*)(nLocal1 - (long long)pLocal3)))
                                {
                                    do
                                    {
                                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x4000000;
                                    } while (false);
                                }
                                nLocal7 = pArg1->n00 >> 10 & 127;
                                if (pArg1->n14 >> 24 & 127)
                                {
                                    return (void*)(nLocal1 - (long long)pArg3 + 1);
                                }
                            }
                            pLocal3 = 0;
                        }
                    } while (false);
                    break;
                }
                if (nLocal9 == 10)
                {
                    nLocal7 = 50;
                    do
                    {
                        pArg1->n04 = (unsigned int)((unsigned long long)pArg1->n04 + (nLocal1 - (long long)pLocal13));
                        if (pArg1->n04 > 0x14000)
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xC000000;
                            } while (false);
                            goto L_5A3E4A4;
                        }
                    } while (false);
                    ((Bits32_17_7*)&pArg1->n00)->b = nLocal14;
                    do
                    {
                        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x5F2), 0);
                        if (pLocal3)
                        {
                            if (pArg2->p20)
                            {
                                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                                if (((int (*)(void*, void*, void*))pArg2->p20)(pArg1, pLocal3, (void*)(nLocal1 - (long long)pLocal3)))
                                {
                                    do
                                    {
                                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x4000000;
                                    } while (false);
                                }
                                nLocal7 = pArg1->n00 >> 10 & 127;
                                if (pArg1->n14 >> 24 & 127)
                                {
                                    return (void*)(nLocal1 - (long long)pArg3);
                                }
                            }
                            pLocal3 = 0;
                        }
                    } while (false);
                    goto L_5A3886C;
                }
                if (!nLocal8 && nLocal9 != 13 && nLocal9 != 10 && nLocal9 != 9 && ((unsigned char)nLocal9 <= 31 || nLocal9 == 127))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x18000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
                nLocal11 = (char)(nLocal9 | 32);
                switch (nLocal14)
                {
                case 0:
                {
                    void* pLocal15 = (char*)((char*)pArg3 + nArg4) - nLocal1;
                    pLocal15 = pLocal15 < (void*)0x14000 ? pLocal15 : (void*)81920;
                    void* pLocal16 = memchr((const void*)nLocal1, 13, (unsigned long long)pLocal15);
                    void* pLocal17 = memchr((const void*)nLocal1, 10, (unsigned long long)pLocal15);
                    if (pLocal16)
                    {
                        if (pLocal17 && pLocal16 >= pLocal17)
                        {
                            nLocal1 = (unsigned long long)pLocal17;
                        }
                        else
                        {
                            nLocal1 = (unsigned long long)pLocal16;
                        }
                    }
                    else
                    {
                        if (pLocal17)
                        {
                            nLocal1 = (unsigned long long)pLocal17;
                        }
                        else
                        {
                            nLocal1 = (unsigned long long)((char*)pArg3 + nArg4);
                        }
                    }
                    --nLocal1;
                    break;
                }
                case 9:
                case 11:
                    false || (_wassert(L"0 && \"Shouldn't get here.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x619), 0);
                    break;
                case 10:
                {
                    if (nLocal9 == 32)
                    {
                        break;
                    }
                    if (nLocal9 < 48 || nLocal9 > 57)
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x19000000;
                        } while (false);
                        ((Bits32_17_7*)&pArg1->n00)->b = nLocal14;
                        goto L_5A3E4A4;
                    }
                    void* pLocal18 = pArg1->p08;
                    pLocal18 = (void*)((long long)pLocal18 * 10);
                    pLocal18 = &((char*)pLocal18)[nLocal9 - 48];
                    if (pArg1->p08 > (void*)0x1999999999999998LL)
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x19000000;
                        } while (false);
                        ((Bits32_17_7*)&pArg1->n00)->b = nLocal14;
                        goto L_5A3E4A4;
                    }
                    pArg1->p08 = pLocal18;
                    break;
                }
                case 13:
                {
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 7 || nLocal11 != (char)((unsigned char*)g_0000000149D0F7E8)[pArg1->n00 >> 24 & 127])
                    {
                        nLocal14 = 0;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 6)
                        {
                            nLocal14 = 19;
                        }
                    }
                    break;
                }
                case 14:
                {
                    if (nLocal11 == 107)
                    {
                        nLocal14 = 15;
                    }
                    else
                    {
                        if (nLocal11 == 99)
                        {
                            nLocal14 = 16;
                        }
                        else
                        {
                            if (nLocal11 == 117)
                            {
                                nLocal14 = 17;
                            }
                            else
                            {
                                if ((char)((unsigned char*)((void*)""))[(unsigned int)(unsigned char)nLocal11])
                                {
                                    nLocal14 = 18;
                                }
                                else
                                {
                                    if (nLocal11 == 32 || nLocal11 == 9)
                                    {
                                    }
                                    else
                                    {
                                        nLocal14 = 0;
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                case 15:
                {
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 10 || nLocal11 != (char)((unsigned char*)g_0000000149D10310)[pArg1->n00 >> 24 & 127])
                    {
                        nLocal14 = 18;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 9)
                        {
                            nLocal14 = 20;
                        }
                    }
                    break;
                }
                case 16:
                {
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 5 || nLocal11 != (char)((unsigned char*)g_0000000149D0F07C)[pArg1->n00 >> 24 & 127])
                    {
                        nLocal14 = 18;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 4)
                        {
                            nLocal14 = 21;
                        }
                    }
                    break;
                }
                case 17:
                {
                    ((Bits32_24_7*)&pArg1->n00)->b = (pArg1->n00 >> 24 & 127) + 1;
                    if ((unsigned long long)(pArg1->n00 >> 24 & 127) > 7 || nLocal11 != (char)((unsigned char*)g_0000000149D0F918)[pArg1->n00 >> 24 & 127])
                    {
                        nLocal14 = 18;
                    }
                    else
                    {
                        if ((unsigned long long)(pArg1->n00 >> 24 & 127) == 6)
                        {
                            nLocal14 = 22;
                        }
                    }
                    break;
                }
                case 18:
                {
                    if (nLocal9 == 44)
                    {
                        nLocal14 = 14;
                        pArg1->n00 &= 0x80FFFFFF;
                    }
                    break;
                }
                case 19:
                {
                    if (nLocal9 != 32)
                    {
                        nLocal14 = 0;
                    }
                    break;
                }
                case 20:
                case 21:
                case 22:
                {
                    if (nLocal9 == 44)
                    {
                        if (nLocal14 == 20)
                        {
                            ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 2;
                        }
                        else
                        {
                            if (nLocal14 == 21)
                            {
                                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 4;
                            }
                            else
                            {
                                if (nLocal14 == 22)
                                {
                                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 8;
                                }
                            }
                        }
                        nLocal14 = 14;
                        pArg1->n00 &= 0x80FFFFFF;
                    }
                    else
                    {
                        if (nLocal9 != 32)
                        {
                            nLocal14 = 18;
                        }
                    }
                    break;
                }
                default:
                {
                    nLocal7 = 48;
                    nLocal14 = 0;
                }
                }
            }
            ((Bits32_17_7*)&pArg1->n00)->b = nLocal14;
            do
            {
                pArg1->n04 = (unsigned int)((unsigned long long)pArg1->n04 + (nLocal1 - (long long)pLocal13));
                if (pArg1->n04 > 0x14000)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xC000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            if ((void*)nLocal1 == (char*)pArg3 + nArg4)
            {
                --nLocal1;
            }
            break;
        }
        case 50:
        {
            if (nLocal9 != 10)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x17000000;
                } while (false);
                goto L_5A3E4A4;
            }
            nLocal7 = 49;
            break;
        }
        case 49:
        {
            if (nLocal9 == 32 || nLocal9 == 9)
            {
                nLocal7 = 47;
                goto L_5A3886C;
            }
            switch (pArg1->n00 >> 17 & 127)
            {
            case 20:
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 2;
                break;
            case 21:
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 4;
                break;
            case 19:
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 1;
                break;
            case 22:
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 8;
            }
            nLocal7 = 42;
            goto L_5A3886C;
        }
        case 45:
        {
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 46;
            break;
        }
        case 46:
        {
            if (nLocal9 == 32 || nLocal9 == 9)
            {
                nLocal7 = 44;
                break;
            }
            else
            {
                switch (pArg1->n00 >> 17 & 127)
                {
                case 20:
                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 2;
                    break;
                case 21:
                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 4;
                    break;
                case 22:
                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 8;
                    break;
                case 19:
                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 1;
                }
                do
                {
                    if (!pLocal3)
                    {
                        pLocal3 = (void*)nLocal1;
                    }
                } while (false);
                nLocal7 = 42;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x6E9), 0);
                    if (pLocal3)
                    {
                        if (pArg2->p20)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p20)(pArg1, pLocal3, (void*)(nLocal1 - (long long)pLocal3)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x4000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3);
                            }
                        }
                        pLocal3 = 0;
                    }
                } while (false);
                goto L_5A3886C;
            }
        }
        case 55:
        {
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            if (pArg1->n00 >> 2 & 255 & 16)
            {
                nLocal7 = 62;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x6F5), 0);
                    if (pArg2->p48)
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        if (((int (*)(void*))pArg2->p48)(pArg1))
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xA000000;
                            } while (false);
                        }
                        nLocal7 = pArg1->n00 >> 10 & 127;
                        if (pArg1->n14 >> 24 & 127)
                        {
                            return (void*)(nLocal1 - (long long)pArg3);
                        }
                    }
                } while (false);
                goto L_5A3886C;
            }
            if (pArg1->n00 >> 2 & 255 & 1 && pArg1->n00 >> 2 & 255 & 128)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1A000000;
                } while (false);
                goto L_5A3E4A4;
            }
            nLocal7 = 56;
            ((Bits32_31_1*)&pArg1->n14)->b = (pArg1->n00 >> 2 & 255 & 40) == 40 || (pArg1->n14 >> 16 & 255) == 5;
            if (pArg2->p28)
            {
                switch (((int (*)(void*))pArg2->p28)(pArg1))
                {
                case 0:
                    break;
                case 2:
                    pArg1->n14 |= 0x80000000;
                case 1:
                    ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 64;
                    break;
                default:
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x5000000;
                    } while (false);
                    do
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        return (void*)(nLocal1 - (long long)pArg3);
                    } while (false);
                }
            }
            if (pArg1->n14 >> 24 & 127)
            {
                do
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    return (void*)(nLocal1 - (long long)pArg3);
                } while (false);
            }
            goto L_5A3886C;
        }
        case 56:
        {
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            pArg1->n04 = 0;
            int nLocal19 = pArg1->n00 >> 2 & 255 & 1 || (pArg1->p08 > (void*)0 && pArg1->p08 != (void*)-1);
            if (pArg1->n14 >> 31 & 1 && ((pArg1->n14 >> 16 & 255) == 5 || pArg1->n00 >> 2 & 255 & 64 || !nLocal19))
            {
                nLocal7 = sub_0000000145A3E750((Object_145A3E750*)pArg1) ? (!(pArg1->n00 & 3) ? 18 : 4) : 1;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x738), 0);
                    if (pArg2->p38)
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        if (((int (*)(void*))pArg2->p38)(pArg1))
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                            } while (false);
                        }
                        nLocal7 = pArg1->n00 >> 10 & 127;
                        if (pArg1->n14 >> 24 & 127)
                        {
                            return (void*)(nLocal1 - (long long)pArg3 + 1);
                        }
                    }
                } while (false);
                do
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    return (void*)(nLocal1 - (long long)pArg3 + 1);
                } while (false);
            }
            if (pArg1->n00 >> 2 & 255 & 64)
            {
                nLocal7 = sub_0000000145A3E750((Object_145A3E750*)pArg1) ? (!(pArg1->n00 & 3) ? 18 : 4) : 1;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x73E), 0);
                    if (pArg2->p38)
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        if (((int (*)(void*))pArg2->p38)(pArg1))
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                            } while (false);
                        }
                        nLocal7 = pArg1->n00 >> 10 & 127;
                        if (pArg1->n14 >> 24 & 127)
                        {
                            return (void*)(nLocal1 - (long long)pArg3 + 1);
                        }
                    }
                } while (false);
            }
            else
            {
                if (pArg1->n00 >> 2 & 255 & 1)
                {
                    nLocal7 = 51;
                }
                else
                {
                    if (!pArg1->p08)
                    {
                        nLocal7 = sub_0000000145A3E750((Object_145A3E750*)pArg1) ? (!(pArg1->n00 & 3) ? 18 : 4) : 1;
                        do
                        {
                            !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x746), 0);
                            if (pArg2->p38)
                            {
                                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                                if (((int (*)(void*))pArg2->p38)(pArg1))
                                {
                                    do
                                    {
                                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                                    } while (false);
                                }
                                nLocal7 = pArg1->n00 >> 10 & 127;
                                if (pArg1->n14 >> 24 & 127)
                                {
                                    return (void*)(nLocal1 - (long long)pArg3 + 1);
                                }
                            }
                        } while (false);
                    }
                    else
                    {
                        if (pArg1->p08 != (void*)-1)
                        {
                            nLocal7 = 60;
                        }
                        else
                        {
                            if (!sub_0000000145A3ED20((Object_145A3ED20*)pArg1))
                            {
                                nLocal7 = sub_0000000145A3E750((Object_145A3E750*)pArg1) ? (!(pArg1->n00 & 3) ? 18 : 4) : 1;
                                do
                                {
                                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x74E), 0);
                                    if (pArg2->p38)
                                    {
                                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                                        if (((int (*)(void*))pArg2->p38)(pArg1))
                                        {
                                            do
                                            {
                                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                                            } while (false);
                                        }
                                        nLocal7 = pArg1->n00 >> 10 & 127;
                                        if (pArg1->n14 >> 24 & 127)
                                        {
                                            return (void*)(nLocal1 - (long long)pArg3 + 1);
                                        }
                                    }
                                } while (false);
                            }
                            else
                            {
                                nLocal7 = 61;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 60:
        {
            void* pLocal20 = pArg1->p08 < (char*)((char*)pArg3 + nArg4) - nLocal1 ? (void*)pArg1->p08 : (void*)((char*)((char*)pArg3 + nArg4) - nLocal1);
            pArg1->p08 && pArg1->p08 != (void*)-1 || (_wassert(L"parser->content_length != 0 && parser->content_length != ULLONG_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x75F), 0);
            do
            {
                if (!pLocal5)
                {
                    pLocal5 = (void*)nLocal1;
                }
            } while (false);
            pArg1->p08 = (void*)((char*)pArg1->p08 - (char*)pLocal20);
            nLocal1 = (unsigned long long)((char*)(void*)nLocal1 - 1 + (long long)pLocal20);
            if (!pArg1->p08)
            {
                nLocal7 = 62;
                do
                {
                    !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x776), 0);
                    if (pLocal5)
                    {
                        if (pArg2->p30)
                        {
                            ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                            if (((int (*)(void*, void*, void*))pArg2->p30)(pArg1, pLocal5, (void*)(nLocal1 - (long long)pLocal5 + 1)))
                            {
                                do
                                {
                                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x6000000;
                                } while (false);
                            }
                            nLocal7 = pArg1->n00 >> 10 & 127;
                            if (pArg1->n14 >> 24 & 127)
                            {
                                return (void*)(nLocal1 - (long long)pArg3);
                            }
                        }
                        pLocal5 = 0;
                    }
                } while (false);
                goto L_5A3886C;
            }
            break;
        }
        case 61:
        {
            do
            {
                if (!pLocal5)
                {
                    pLocal5 = (void*)nLocal1;
                }
            } while (false);
            nLocal1 = (unsigned long long)((char*)pArg3 - 1 + nArg4);
            break;
        }
        case 62:
        {
            nLocal7 = sub_0000000145A3E750((Object_145A3E750*)pArg1) ? (!(pArg1->n00 & 3) ? 18 : 4) : 1;
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x786), 0);
                if (pArg2->p38)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p38)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x7000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3 + 1);
                    }
                }
            } while (false);
            if (pArg1->n14 >> 31 & 1)
            {
                do
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    return (void*)(nLocal1 - (long long)pArg3 + 1);
                } while (false);
            }
            break;
        }
            char nLocal21;
        case 51:
        {
            pArg1->n04 == 1 || (_wassert(L"parser->nread == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x78F), 0);
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x790), 0);
            nLocal21 = (char)((unsigned char*)g_000000014954DEF0)[(unsigned int)(unsigned char)nLocal9];
            if (nLocal21 == -1)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1B000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->p08 = (void*)(long long)nLocal21;
            nLocal7 = 52;
            break;
        }
        case 52:
        {
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7A1), 0);
            if (nLocal9 == 13)
            {
                nLocal7 = 54;
                break;
            }
            nLocal21 = (char)((unsigned char*)g_000000014954DEF0)[(unsigned int)(unsigned char)nLocal9];
            if (nLocal21 == -1)
            {
                if (nLocal9 == 59 || nLocal9 == 32)
                {
                    nLocal7 = 53;
                    break;
                }
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1B000000;
                } while (false);
                goto L_5A3E4A4;
            }
            void* pLocal22 = pArg1->p08;
            pLocal22 = (void*)((long long)pLocal22 * 16);
            pLocal22 = &((char*)pLocal22)[(long long)nLocal21];
            if (pArg1->p08 > (void*)0xFFFFFFFFFFFFFFELL)
            {
                do
                {
                    pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x19000000;
                } while (false);
                goto L_5A3E4A4;
            }
            pArg1->p08 = pLocal22;
            break;
        }
        case 53:
        {
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7C4), 0);
            if (nLocal9 == 13)
            {
                nLocal7 = 54;
                break;
            }
            break;
        }
        case 54:
        {
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7CF), 0);
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            pArg1->n04 = 0;
            if (!pArg1->p08)
            {
                ((Bits32_2_8*)&pArg1->n00)->b = pArg1->n00 >> 2 & 255 | 16;
                nLocal7 = 42;
            }
            else
            {
                nLocal7 = 57;
            }
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7DA), 0);
                if (pArg2->p40)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p40)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x9000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3 + 1);
                    }
                }
            } while (false);
            break;
        }
        case 57:
        {
            void* pLocal23 = pArg1->p08 < (char*)((char*)pArg3 + nArg4) - nLocal1 ? (void*)pArg1->p08 : (void*)((char*)((char*)pArg3 + nArg4) - nLocal1);
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7E3), 0);
            pArg1->p08 && pArg1->p08 != (void*)-1 || (_wassert(L"parser->content_length != 0 && parser->content_length != ULLONG_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7E5), 0);
            do
            {
                if (!pLocal5)
                {
                    pLocal5 = (void*)nLocal1;
                }
            } while (false);
            pArg1->p08 = (void*)((char*)pArg1->p08 - (char*)pLocal23);
            nLocal1 = (unsigned long long)((char*)(void*)nLocal1 - 1 + (long long)pLocal23);
            if (!pArg1->p08)
            {
                nLocal7 = 58;
            }
            break;
        }
        case 58:
        {
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7F6), 0);
            !pArg1->p08 || (_wassert(L"parser->content_length == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7F7), 0);
            do
            {
                if (nLocal9 != 13)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            nLocal7 = 59;
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7FA), 0);
                if (pLocal5)
                {
                    if (pArg2->p30)
                    {
                        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                        if (((int (*)(void*, void*, void*))pArg2->p30)(pArg1, pLocal5, (void*)(nLocal1 - (long long)pLocal5)))
                        {
                            do
                            {
                                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x6000000;
                            } while (false);
                        }
                        nLocal7 = pArg1->n00 >> 10 & 127;
                        if (pArg1->n14 >> 24 & 127)
                        {
                            return (void*)(nLocal1 - (long long)pArg3 + 1);
                        }
                    }
                    pLocal5 = 0;
                }
            } while (false);
            break;
        }
        case 59:
        {
            pArg1->n00 >> 2 & 255 & 1 || (_wassert(L"parser->flags & F_CHUNKED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x7FE), 0);
            do
            {
                if (nLocal9 != 10)
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1E000000;
                    } while (false);
                    goto L_5A3E4A4;
                }
            } while (false);
            pArg1->n04 = 0;
            nLocal7 = 51;
            do
            {
                !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x802), 0);
                if (pArg2->p48)
                {
                    ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                    if (((int (*)(void*))pArg2->p48)(pArg1))
                    {
                        do
                        {
                            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0xA000000;
                        } while (false);
                    }
                    nLocal7 = pArg1->n00 >> 10 & 127;
                    if (pArg1->n14 >> 24 & 127)
                    {
                        return (void*)(nLocal1 - (long long)pArg3 + 1);
                    }
                }
            } while (false);
            break;
        }
        default:
            false || (_wassert(L"0 && \"unhandled state\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x806), 0);
            do
            {
                pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x1D000000;
            } while (false);
            goto L_5A3E4A4;
        }
    }
    (pLocal2 != 0) + (pLocal3 != 0) + (pLocal4 != 0) + (pLocal5 != 0) + (pLocal6 != 0) <= 1 || (_wassert(L"((header_field_mark ? 1 : 0) + (header_value_mark ? 1 : 0) + (url_mark ? 1 : 0) + (body_mark ? 1 : 0) + (status_mark ? 1 : 0)) <= 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x81A), 0);
    do
    {
        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x81C), 0);
        if (pLocal2)
        {
            if (pArg2->p18)
            {
                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                if (((int (*)(void*, void*, void*))pArg2->p18)(pArg1, pLocal2, (void*)(nLocal1 - (long long)pLocal2)))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x3000000;
                    } while (false);
                }
                nLocal7 = pArg1->n00 >> 10 & 127;
                if (pArg1->n14 >> 24 & 127)
                {
                    return (void*)(nLocal1 - (long long)pArg3);
                }
            }
            pLocal2 = 0;
        }
    } while (false);
    do
    {
        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x81D), 0);
        if (pLocal3)
        {
            if (pArg2->p20)
            {
                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                if (((int (*)(void*, void*, void*))pArg2->p20)(pArg1, pLocal3, (void*)(nLocal1 - (long long)pLocal3)))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x4000000;
                    } while (false);
                }
                nLocal7 = pArg1->n00 >> 10 & 127;
                if (pArg1->n14 >> 24 & 127)
                {
                    return (void*)(nLocal1 - (long long)pArg3);
                }
            }
            pLocal3 = 0;
        }
    } while (false);
    do
    {
        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x81E), 0);
        if (pLocal4)
        {
            if (pArg2->p08)
            {
                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                if (((int (*)(void*, void*, void*))pArg2->p08)(pArg1, pLocal4, (void*)(nLocal1 - (long long)pLocal4)))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x2000000;
                    } while (false);
                }
                nLocal7 = pArg1->n00 >> 10 & 127;
                if (pArg1->n14 >> 24 & 127)
                {
                    return (void*)(nLocal1 - (long long)pArg3);
                }
            }
            pLocal4 = 0;
        }
    } while (false);
    do
    {
        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x81F), 0);
        if (pLocal5)
        {
            if (pArg2->p30)
            {
                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                if (((int (*)(void*, void*, void*))pArg2->p30)(pArg1, pLocal5, (void*)(nLocal1 - (long long)pLocal5)))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x6000000;
                    } while (false);
                }
                nLocal7 = pArg1->n00 >> 10 & 127;
                if (pArg1->n14 >> 24 & 127)
                {
                    return (void*)(nLocal1 - (long long)pArg3);
                }
            }
            pLocal5 = 0;
        }
    } while (false);
    do
    {
        !(pArg1->n14 >> 24 & 127) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x820), 0);
        if (pLocal6)
        {
            if (pArg2->p10)
            {
                ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
                if (((int (*)(void*, void*, void*))pArg2->p10)(pArg1, pLocal6, (void*)(nLocal1 - (long long)pLocal6)))
                {
                    do
                    {
                        pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x8000000;
                    } while (false);
                }
                nLocal7 = pArg1->n00 >> 10 & 127;
                if (pArg1->n14 >> 24 & 127)
                {
                    return (void*)(nLocal1 - (long long)pArg3);
                }
            }
            pLocal6 = 0;
        }
    } while (false);
    do
    {
        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
        return (void*)nArg4;
    } while (false);
L_5A3E4A4:;
    if (!(pArg1->n14 >> 24 & 127))
    {
        do
        {
            pArg1->n14 = pArg1->n14 & 0x80FFFFFF | 0x20000000;
        } while (false);
    }
    do
    {
        ((Bits32_10_7*)&pArg1->n00)->b = nLocal7;
        return (void*)(nLocal1 - (long long)pArg3);
    } while (false);
}
