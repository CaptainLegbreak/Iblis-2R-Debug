// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct compiler_common;
struct Object_144F97B40;
struct Object_144F97B40_1;
struct Object_144F97B40_2;
struct Object_144F97B40_3;
struct Object_144F97B40_4;
struct Object_144F97B40_5;
struct Object_144F97B40_6;
struct Object_144F97B40
{
    unsigned char n00;                  // 0x00
};
struct Object_144F97B40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F97B40_2
{
    int n00;                            // 0x00
};
struct Object_144F97B40_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144F97B40_4
{
    unsigned long long n00;             // 0x00
};
struct Object_144F97B40_5
{
    int n00;                            // 0x00
};
struct Object_144F97B40_6
{
    char _unk0x00[0x1AC];
    int n1AC;                           // 0x1AC
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
unsigned char* next_opcode(compiler_common*, unsigned char*);   // 0x0000000144F74DC0

// 0x0000000144F97B40
unsigned long long sub_0000000144F97B40(Object_144F97B40_6* pArg1, unsigned long long nArg2, Object_144F97B40* pArg3, Object_144F97B40_3* pArg4, Object_144F97B40_5* pArg5, Object_144F97B40_2* pArg6, Object_144F97B40_4* pArg7)
{
    pArg3->n00 = ((Object_144F97B40_1*)nArg2)->n00;
    pArg6->n00 = 0;
    if (pArg3->n00 >= 33 && pArg3->n00 <= 45)
    {
        ++nArg2;
        pArg4->n00 = 29;
    }
    else
    {
        if (pArg3->n00 >= 46 && pArg3->n00 <= 58)
        {
            ++nArg2;
            pArg4->n00 = 30;
            pArg3->n00 = (unsigned char)(pArg3->n00 - 13);
        }
        else
        {
            if (pArg3->n00 >= 59 && pArg3->n00 <= 71)
            {
                ++nArg2;
                pArg4->n00 = 31;
                pArg3->n00 = (unsigned char)(pArg3->n00 - 26);
            }
            else
            {
                if (pArg3->n00 >= 72 && pArg3->n00 <= 84)
                {
                    ++nArg2;
                    pArg4->n00 = 32;
                    pArg3->n00 = (unsigned char)(pArg3->n00 - 39);
                }
                else
                {
                    if (pArg3->n00 >= 85 && pArg3->n00 <= 97)
                    {
                        ++nArg2;
                        pArg3->n00 = (unsigned char)(pArg3->n00 - 52);
                        pArg4->n00 = 0;
                    }
                    else
                    {
                        do
                        {
                        } while (false);
                        pArg4->n00 = pArg3->n00;
                        ++nArg2;
                        int nLocal1 = pArg4->n00 < 112 ? 33 : ((unsigned char*)((void*)nArg2))[0] << 8 | ((unsigned char*)((void*)nArg2))[1];
                        pArg3->n00 = ((unsigned char*)((void*)nArg2))[nLocal1 - 1];
                        if (pArg3->n00 >= 98 && pArg3->n00 <= 103)
                        {
                            pArg3->n00 = (unsigned char)(pArg3->n00 - 65);
                            pArg7->n00 = nArg2 + (long long)nLocal1;
                            if (pArg3->n00 == 35 || pArg3->n00 == 36)
                            {
                                pArg6->n00 = 1;
                                pArg3->n00 = (unsigned char)(pArg3->n00 - 2);
                            }
                        }
                        else
                        {
                            if (pArg3->n00 >= 106 && pArg3->n00 <= 108)
                            {
                                pArg3->n00 = (unsigned char)(pArg3->n00 - 64);
                                pArg7->n00 = nArg2 + (long long)nLocal1;
                                if (pArg3->n00 == 43)
                                {
                                    pArg6->n00 = 1;
                                    pArg3->n00 = 42;
                                }
                            }
                            else
                            {
                                do
                                {
                                } while (false);
                                pArg5->n00 = ((unsigned char*)((void*)nArg2))[nLocal1 + 2] << 8 | ((unsigned char*)((void*)nArg2))[nLocal1 + 3];
                                pArg6->n00 = ((unsigned char*)((void*)nArg2))[nLocal1] << 8 | ((unsigned char*)((void*)nArg2))[nLocal1 + 1];
                                if (!pArg5->n00)
                                {
                                    if (pArg3->n00 == 109)
                                    {
                                        pArg3->n00 = 42;
                                    }
                                    else
                                    {
                                        pArg3->n00 = (unsigned char)(pArg3->n00 - 71);
                                    }
                                }
                                else
                                {
                                    pArg5->n00 -= pArg6->n00;
                                    if (!pArg5->n00)
                                    {
                                        pArg3->n00 = 41;
                                    }
                                    else
                                    {
                                        if (pArg5->n00 == 1)
                                        {
                                            if (pArg3->n00 == 109)
                                            {
                                                pArg3->n00 = 44;
                                            }
                                            else
                                            {
                                                pArg3->n00 = (unsigned char)(pArg3->n00 - 67);
                                            }
                                        }
                                        else
                                        {
                                            if (pArg3->n00 == 109)
                                            {
                                                pArg3->n00 = 45;
                                            }
                                            else
                                            {
                                                pArg3->n00 = (unsigned char)(pArg3->n00 - 65);
                                            }
                                        }
                                    }
                                }
                                pArg7->n00 = (unsigned long long)((char*)(void*)nArg2 + nLocal1 + 4);
                            }
                        }
                        return nArg2;
                    }
                }
            }
        }
    }
    switch ((int)pArg3->n00)
    {
    case 41:
        pArg6->n00 = ((unsigned char*)((void*)nArg2))[0] << 8 | ((unsigned char*)((void*)nArg2))[1];
        nArg2 += 2;
        break;
    case 35:
    case 36:
        pArg6->n00 = 1;
        pArg3->n00 = (unsigned char)(pArg3->n00 - 2);
        break;
    case 43:
        pArg6->n00 = 1;
        pArg3->n00 = 42;
        break;
    case 39:
    case 40:
    case 45:
        pArg5->n00 = ((unsigned char*)((void*)nArg2))[0] << 8 | ((unsigned char*)((void*)nArg2))[1];
        nArg2 += 2;
    }
    if (!pArg4->n00)
    {
        pArg4->n00 = ((Object_144F97B40_1*)nArg2)->n00;
        pArg7->n00 = (unsigned long long)next_opcode((compiler_common*)pArg1, (unsigned char*)nArg2);
        ++nArg2;
        return nArg2;
    }
    pArg7->n00 = nArg2 + 1;
    if (pArg1->n1AC && ((Object_144F97B40_1*)nArg2)->n00 >= 192)
    {
        pArg7->n00 += (unsigned long long)(unsigned int)((unsigned char*)g_000000014935DF20)[((Object_144F97B40_1*)nArg2)->n00 & 63];
    }
    return nArg2;
}
