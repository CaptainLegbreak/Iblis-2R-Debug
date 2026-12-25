// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct Object_143259260 Object_143259260;
typedef struct Object_143259A40 Object_143259A40;
struct Object_143259A40
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_143259260* p08;                  // 0x08
};
struct Object_143259260
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    unsigned char* p08;                     // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};

int sub_0000000143259260(Object_143259260*, int, FT_MemoryRec_FT*);   // 0x0000000143259260
void sub_0000000143259370(void*, unsigned int);   // 0x0000000143259370

// 0x0000000143259A40
int sub_0000000143259A40(Object_143259A40* pArg1, unsigned int nArg2, unsigned int nArg3, FT_MemoryRec_FT* pArg4)
{
    Object_143259260 tLocal1;
    unsigned char* pLocal2;
    unsigned int nLocal3;
    unsigned char* pLocal4;
    Object_143259260* pLocal5;
    unsigned int nLocal6;
    unsigned int nLocal7;
    Object_143259260* pLocal8;
    unsigned int nLocal9;
    unsigned int nLocal10;
    int nLocal11 = 0;
    if (nArg2 > nArg3)
    {
        nLocal3 = nArg2;
        nArg2 = nArg3;
        nArg3 = nLocal3;
    }
    if (nArg2 < nArg3 && nArg3 < pArg1->n00)
    {
        pLocal5 = &pArg1->p08[(unsigned long long)nArg2];
        pLocal8 = &pArg1->p08[(unsigned long long)nArg3];
        nLocal6 = pLocal5->n00;
        nLocal9 = pLocal8->n00;
        if (nLocal9 > 0)
        {
            if (nLocal9 > nLocal6)
            {
                nLocal11 = sub_0000000143259260(pLocal5, nLocal9, pArg4);
                if (nLocal11 != 0)
                    goto Label20;
                nLocal10 = nLocal6;
                for (; nLocal10 < nLocal9; ++nLocal10)
                {
                    sub_0000000143259370(pLocal5, nLocal10);
                }
            }
            pLocal2 = pLocal8->p08;
            pLocal4 = pLocal5->p08;
            nLocal10 = nLocal9 + 7 >> 3;
            for (; nLocal10 > 0; --nLocal10)
            {
                pLocal4[0] = (unsigned char)(pLocal4[0] | pLocal2[0]);
                ++pLocal4;
                ++pLocal2;
            }
        }
        pLocal8->n00 = 0;
        pLocal8->n10 = 0;
        nLocal7 = pArg1->n00 - 1 - nArg3;
        if ((int)nLocal7 > 0)
        {
            tLocal1 = *pLocal8;
            memcpy(pLocal8, (const void*)(pLocal8 + 1), (unsigned long long)nLocal7 * 24);
            pLocal8[(int)nLocal7] = tLocal1;
        }
        --pArg1->n00;
        goto Label20;
    }
    do
    {
    } while (0);
Label20:
    return nLocal11;
}
