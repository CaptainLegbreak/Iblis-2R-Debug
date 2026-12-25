// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Compiler_141263C50 Compiler_141263C50;
typedef struct Pool_1412635A0 Pool_1412635A0;
typedef struct Object_144F70F60 Object_144F70F60;
typedef struct Object_144F70F60_1 Object_144F70F60_1;
typedef struct Object_144F70F60_2 Object_144F70F60_2;
struct Object_144F70F60
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    int n80;                            // 0x80
};
struct Object_144F70F60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F70F60_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void sub_0000000144F6EB50(void*, unsigned short);   // 0x0000000144F6EB50
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80
int sub_0000000144F70D60(Compiler_141263C50*, int, long long);   // 0x0000000144F70D60

// 0x0000000144F70F60
unsigned char* emit_x86_instruction(Object_144F70F60* pArg1, int nArg2, int nArg3, long long nArg4, int nArg5, long long nArg6)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = nArg2 & 0xFFFFFFF0;
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    nArg2 &= 15;
    int nLocal3 = nArg2;
    if (pArg1->n80 == 0 && (nLocal2 & 128) == 0)
    {
        nLocal1 = (unsigned char)(nLocal1 | 72);
    }
    else
    {
        if (nLocal2 & 64)
        {
            nLocal1 = (unsigned char)(nLocal1 | 64);
        }
    }
    if (nLocal2 & 0x1800)
    {
        ++nLocal3;
    }
    if (nLocal2 & 0x400)
    {
        ++nLocal3;
    }
    ++nLocal3;
    if (nArg5 & 128)
    {
        if ((nArg5 & 0x3F00) == 0)
        {
            if (nArg6 > 0x7FFFFFFF || nArg6 < (int)0x80000000)
            {
                do
                {
                    if (sub_0000000144F70D60((Compiler_141263C50*)pArg1, 16, nArg6))
                    {
                        return 0;
                    }
                } while (false);
                nArg6 = 0;
                if (nArg5 & 63)
                {
                    nArg5 |= 0x1000;
                }
                else
                {
                    nArg5 |= 16;
                }
            }
            else
            {
                if (((unsigned char*)((void*)""))[nArg5 & 63] == 4)
                {
                    nArg5 |= 0xE00;
                }
            }
        }
        if ((nArg5 & 63) == 0)
        {
            nLocal3 = (int)((long long)nLocal3 + 5);
        }
        else
        {
            if (((unsigned char*)((void*)""))[nArg5 & 63] >= 8)
            {
                nLocal1 = (unsigned char)(nLocal1 | 65);
            }
            if (nArg6 && ((nArg5 & 0x3F00) == 0 || (nArg5 & 0x3F00) == 0xE00))
            {
                if (nArg6 <= 127 && nArg6 >= -128)
                {
                    nLocal3 = (int)((long long)nLocal3 + 1);
                }
                else
                {
                    nLocal3 = (int)((long long)nLocal3 + 4);
                }
            }
            else
            {
                if (((unsigned char*)((void*)""))[nArg5 & 63] == 5)
                {
                    nLocal3 = (int)((long long)nLocal3 + 1);
                }
            }
            if (nArg5 & 0x3F00)
            {
                ++nLocal3;
                if (((unsigned char*)((void*)""))[nArg5 >> 8 & 63] >= 8)
                {
                    nLocal1 = (unsigned char)(nLocal1 | 66);
                }
            }
        }
    }
    else
    {
        if ((nLocal2 & 0x4000) == 0 && ((unsigned char*)((void*)""))[nArg5] >= 8)
        {
            nLocal1 = (unsigned char)(nLocal1 | 65);
        }
    }
    if (nArg3 & 64)
    {
        if (nLocal2 & 16)
        {
            if (nArg4 <= 127 && nArg4 >= -128)
            {
                ++nLocal3;
                nLocal2 |= 256;
            }
            else
            {
                nLocal3 += 4;
            }
        }
        else
        {
            if (nLocal2 & 32)
            {
                nArg4 &= (long long)(pArg1->n80 ? 31 : 63);
                if (nArg4 != 1)
                {
                    ++nLocal3;
                    nLocal2 |= 256;
                }
            }
            else
            {
                if (nLocal2 & 256)
                {
                    ++nLocal3;
                }
                else
                {
                    if (nLocal2 & 512)
                    {
                        nLocal3 = (int)((long long)nLocal3 + 2);
                    }
                    else
                    {
                        nLocal3 = (int)((long long)nLocal3 + 4);
                    }
                }
            }
        }
    }
    else
    {
        do
        {
        } while (false);
        if ((nLocal2 & 0x2000) == 0 && ((unsigned char*)((void*)""))[nArg3] >= 8)
        {
            nLocal1 = (unsigned char)(nLocal1 | 68);
        }
    }
    if (nLocal1)
    {
        ++nLocal3;
    }
    unsigned long long nLocal4 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal3 + 1));
    do
    {
        if (nLocal4 == 0)
        {
            return 0;
        }
    } while (false);
    ((Object_144F70F60_1*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal3 + 0);
    ++nLocal4;
    pArg1->p68 = (char*)pArg1->p68 + nLocal3;
    if (nLocal2 & 0x800)
    {
        ((Object_144F70F60_1*)nLocal4)->n00 = 242;
        ++nLocal4;
    }
    if (nLocal2 & 0x1000)
    {
        ((Object_144F70F60_1*)nLocal4)->n00 = 243;
        ++nLocal4;
    }
    if (nLocal2 & 0x400)
    {
        ((Object_144F70F60_1*)nLocal4)->n00 = 102;
        ++nLocal4;
    }
    if (nLocal1)
    {
        ((Object_144F70F60_1*)nLocal4)->n00 = nLocal1;
        ++nLocal4;
    }
    unsigned long long nLocal5 = nLocal4 + (long long)nArg2;
    if ((nLocal2 & 32) == 0)
    {
        if (nLocal2 & 16 && nArg3 & 64)
        {
            ((Object_144F70F60_1*)nLocal4)->n00 = nLocal2 & 256 ? (unsigned char)131 : (unsigned char)129;
        }
        if (nArg3 & 64 || nArg3 == 0)
        {
            ((Object_144F70F60_2*)nLocal5)->n00 = 0;
        }
        else
        {
            if ((nLocal2 & 0x2000) == 0)
            {
                ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((unsigned char*)((void*)""))[nArg3] << 3);
            }
            else
            {
                ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(nArg3 << 3);
            }
        }
    }
    else
    {
        if (nArg3 & 64)
        {
            if (nArg4 == 1)
            {
                ((Object_144F70F60_1*)nLocal4)->n00 = 209;
            }
            else
            {
                ((Object_144F70F60_1*)nLocal4)->n00 = 193;
            }
        }
        else
        {
            ((Object_144F70F60_1*)nLocal4)->n00 = 211;
        }
        ((Object_144F70F60_2*)nLocal5)->n00 = 0;
    }
    if ((nArg5 & 128) == 0)
    {
        ((Object_144F70F60_2*)nLocal5)->n00 |= (((nLocal2 & 0x4000) == 0) != false ? ((unsigned char*)((void*)""))[nArg5] : nArg5) + 192;
        ++nLocal5;
    }
    else
    {
        if (nArg5 & 63)
        {
            if ((nArg5 & 0x3F00) == 0 || (nArg5 & 0x3F00) == 0xE00)
            {
                if (nArg6 || ((unsigned char*)((void*)""))[nArg5 & 63] == 5)
                {
                    if (nArg6 <= 127 && nArg6 >= -128)
                    {
                        ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 64);
                    }
                    else
                    {
                        ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 128);
                    }
                }
                if ((nArg5 & 0x3F00) == 0)
                {
                    ((Object_144F70F60_2*)nLocal5)->n00 |= ((unsigned char*)((void*)""))[nArg5 & 63];
                    ++nLocal5;
                }
                else
                {
                    ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 4);
                    ++nLocal5;
                    ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((unsigned char*)((void*)""))[nArg5 & 63] | ((unsigned char*)((void*)""))[nArg5 >> 8 & 63] << 3);
                    ++nLocal5;
                }
                if (nArg6 || ((unsigned char*)((void*)""))[nArg5 & 63] == 5)
                {
                    if (nArg6 <= 127 && nArg6 >= -128)
                    {
                        ((Object_144F70F60_2*)nLocal5)->n00 = *(unsigned char*)&nArg6;
                        ++nLocal5;
                    }
                    else
                    {
                        sljit_unaligned_store_s32((void*)nLocal5, *(int*)&nArg6);
                        nLocal5 += 4;
                    }
                }
            }
            else
            {
                if (((unsigned char*)((void*)""))[nArg5 & 63] == 5)
                {
                    ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 64);
                }
                ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 4);
                ++nLocal5;
                ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)((long long)(((unsigned char*)((void*)""))[nArg5 & 63] | ((unsigned char*)((void*)""))[nArg5 >> 8 & 63] << 3) | nArg6 << 6);
                ++nLocal5;
                if (((unsigned char*)((void*)""))[nArg5 & 63] == 5)
                {
                    ((Object_144F70F60_2*)nLocal5)->n00 = 0;
                    ++nLocal5;
                }
            }
        }
        else
        {
            ((Object_144F70F60_2*)nLocal5)->n00 = (unsigned char)(((Object_144F70F60_2*)nLocal5)->n00 | 4);
            ++nLocal5;
            ((Object_144F70F60_2*)nLocal5)->n00 = 37;
            ++nLocal5;
            sljit_unaligned_store_s32((void*)nLocal5, *(int*)&nArg6);
            nLocal5 += 4;
        }
    }
    if (nArg3 & 64)
    {
        if (nLocal2 & 256)
        {
            ((Object_144F70F60_2*)nLocal5)->n00 = *(unsigned char*)&nArg4;
        }
        else
        {
            if (nLocal2 & 512)
            {
                sub_0000000144F6EB50((void*)nLocal5, *(unsigned short*)&nArg4);
            }
            else
            {
                if ((nLocal2 & 32) == 0)
                {
                    sljit_unaligned_store_s32((void*)nLocal5, *(int*)&nArg4);
                }
            }
        }
    }
    return (unsigned char*)(((nLocal2 & 32) == 0) != false ? (void*)nLocal4 : (void*)(nLocal4 + 1));
}
