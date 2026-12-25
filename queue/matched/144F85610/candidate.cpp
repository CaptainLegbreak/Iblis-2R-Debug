// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Common_14126B0F0;
struct Compiler_1412679C0;
struct Object_144F79550;
struct compiler_common;
struct sljit_compiler;
struct Object_144F85610;
struct Object_144F85610_1;
struct Object_144F85610_2;
struct Object_144F85610
{
    void* p00;                          // 0x00
    char _unk0x08[0x1A4];
    int n1AC;                           // 0x1AC
};
struct Object_144F85610_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_144F85610_2
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
int sub_0000000144F7A970(Common_14126B0F0*, unsigned char*);   // 0x0000000144F7A970
unsigned int sub_0000000144F7AD00(compiler_common*, unsigned char*);   // 0x0000000144F7AD00

// 0x0000000144F85610
unsigned long long byte_sequence_compare(Object_144F85610* pArg1, int nArg2, unsigned long long nArg3, Object_144F85610_1* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p00;
    unsigned int nLocal2 = 0;
    void* pLocal3 = 0;
    if (nArg2 && sub_0000000144F7A970((Common_14126B0F0*)pArg1, (unsigned char*)nArg3))
    {
        nLocal2 = sub_0000000144F7AD00((compiler_common*)pArg1, (unsigned char*)nArg3);
        do
        {
        } while (false);
        pLocal3 = (void*)(nArg3 + (unsigned long long)(nLocal2 >> 8));
        nLocal2 &= 255;
    }
    if (pArg4->n04 == -1)
    {
        if (pArg4->n00 >= 4)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 38, 1, 0, 141, (long long)(-pArg4->n00));
        }
        else
        {
            if (pArg4->n00 >= 2)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 35, 1, 0, 141, (long long)(-pArg4->n00));
            }
            else
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, (long long)(-pArg4->n00));
            }
        }
        pArg4->n04 = 3;
    }
    int nLocal4 = 1;
    if (pArg1->n1AC && ((Object_144F85610_2*)nArg3)->n00 >= 192)
    {
        nLocal4 += ((unsigned char*)g_000000014935DF20)[((Object_144F85610_2*)nArg3)->n00 & 63];
    }
    do
    {
        --pArg4->n00;
        if (nLocal2 && pLocal3 == (void*)nArg3)
        {
            *(unsigned char*)((char*)pArg4 + (long long)pArg4->n08 + 12) = (unsigned char)(((Object_144F85610_2*)nArg3)->n00 | nLocal2);
            *(unsigned char*)((char*)pArg4 + (long long)pArg4->n08 + 16) = *(unsigned char*)((char*)&nLocal2 + 0);
        }
        else
        {
            *(unsigned char*)((char*)pArg4 + (long long)pArg4->n08 + 12) = ((Object_144F85610_2*)nArg3)->n00;
            *(unsigned char*)((char*)pArg4 + (long long)pArg4->n08 + 16) = 0;
        }
        ++pArg4->n08;
        if (pArg4->n08 >= 4 || !pArg4->n00 || (pArg4->n08 == 2 && pArg4->n00 == 1))
        {
            if (pArg4->n00 >= 4)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 38, pArg4->n04, 0, 141, (long long)(-pArg4->n00));
            }
            else
            {
                if (pArg4->n00 >= 2)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 35, pArg4->n04, 0, 141, (long long)(-pArg4->n00));
                }
                else
                {
                    if (pArg4->n00 >= 1)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, pArg4->n04, 0, 141, (long long)(-pArg4->n00));
                    }
                }
            }
            pArg4->n04 = pArg4->n04 == 1 ? 3 : 1;
            switch (pArg4->n08)
            {
            case 4:
                if (*(int*)((char*)pArg4 + 16))
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, pArg4->n04, 0, pArg4->n04, 0, 64, (long long)(*(int*)((char*)pArg4 + 16)));
                }
                add_jump(pLocal1, (Object_144F79550**)pArg5, sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, pArg4->n04, 0, 64, (void*)(long long)(*(int*)((char*)pArg4 + 12) | *(int*)((char*)pArg4 + 16))));
                break;
            case 2:
                if (*(unsigned short*)((char*)pArg4 + 16))
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, pArg4->n04, 0, pArg4->n04, 0, 64, (unsigned long long)(unsigned int)(*(unsigned short*)((char*)pArg4 + 16)));
                }
                add_jump(pLocal1, (Object_144F79550**)pArg5, sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, pArg4->n04, 0, 64, (void*)(long long)(*(unsigned short*)((char*)pArg4 + 12) | *(unsigned short*)((char*)pArg4 + 16))));
                break;
            case 1:
                if (*(unsigned char*)((char*)pArg4 + 16))
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, pArg4->n04, 0, pArg4->n04, 0, 64, (unsigned long long)(unsigned int)(*(unsigned char*)((char*)pArg4 + 16)));
                }
                add_jump(pLocal1, (Object_144F79550**)pArg5, sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, pArg4->n04, 0, 64, (void*)(long long)(*(unsigned char*)((char*)pArg4 + 12) | *(unsigned char*)((char*)pArg4 + 16))));
                break;
            default:
                do
                {
                } while (false);
            }
            pArg4->n08 = 0;
        }
        ++nArg3;
        --nLocal4;
    } while (nLocal4 > 0);
    return nArg3;
}
