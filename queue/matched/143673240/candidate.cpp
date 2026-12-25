// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct HashTable_140AFC570;
struct Object_143673FA0;
struct Object_143674A00;
struct Object_1436A8CD0;
struct Object_1436A8E10;
struct Object_143673240;
struct Object_143673240_1;
struct Object_143673240_2;
struct Object_143673240_3;
struct Object_143673240
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    char _unk0x70[0x48];
    unsigned char nB8;                  // 0xB8
};
struct Object_143673240_1
{
    int _unk0x00[1];
};
struct Object_143673240_2
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_143673240_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
};

void* sub_0000000143673DE0(HashTable_140AFC570*, long long);   // 0x0000000143673DE0
void* sub_0000000143673EC0(HashTable_140AFC570*, void*);   // 0x0000000143673EC0
int sub_0000000143673FA0(Object_143673FA0*, void*, void*);   // 0x0000000143673FA0
int sub_0000000143674A00(Object_143674A00*, void*);   // 0x0000000143674A00
void* sub_00000001436A8CD0(Object_1436A8CD0*, void*, void*, void*);   // 0x00000001436A8CD0
int sub_00000001436A8E10(Object_1436A8E10*, void*, void*);   // 0x00000001436A8E10
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143673240
int sub_0000000143673240(Object_143673240* pArg1, Object_143673240_2* pArg2)
{
    int nLocal1 = 0;
    long long aLocal2[5];
    for (; nLocal1 < 5; ++nLocal1)
    {
        aLocal2[nLocal1] = -1;
    }
    int nLocal3 = sub_0000000143674A00((Object_143674A00*)pArg2, aLocal2);
    nLocal1 = 0;
    void* pLocal7;
    Object_143673240_3* pLocal8;
    int aLocal9[6];
    for (; nLocal1 < 5 && nLocal3 & (1 << nLocal1 | 1 << nLocal1 + 16); ++nLocal1)
    {
        int nLocal4 = 0;
        int nLocal5 = 0;
        unsigned char nLocal6 = 0;
        pLocal7 = (void*)aLocal2[nLocal1];
        pLocal8 = (Object_143673240_3*)sub_0000000143673DE0((HashTable_140AFC570*)(&pArg1->nB8), (long long)pLocal7);
        if (nLocal3 & 1 << nLocal1)
        {
            nLocal4 |= 1;
        }
        if (nLocal3 & 1 << nLocal1 + 16)
        {
            nLocal4 |= 2;
        }
        *(Object_143673240_1*)&aLocal9[nLocal1] = *(Object_143673240_1*)&nLocal4;
        if (pLocal8)
        {
            int nLocal10 = 0;
            for (; nLocal10 < pArg2->nC4; ++nLocal10)
            {
                if (pLocal7 == (void*)(*(long long*)((char*)pArg2 + (long long)nLocal10 * 8 + 136)))
                {
                    nLocal5 = *(int*)((char*)pArg2 + (long long)nLocal10 * 4 + 176);
                    nLocal6 = 1;
                    break;
                }
            }
        }
        else
        {
            pLocal8 = (Object_143673240_3*)sub_0000000143673EC0((HashTable_140AFC570*)(&pArg1->nB8), pLocal7);
            if (!pLocal8)
            {
                return 3;
            }
        }
        if (nLocal6 && nLocal5 != nLocal4)
        {
            if (nLocal5 & 1)
            {
                --pLocal8->n40;
            }
            if (nLocal5 & 2)
            {
                --pLocal8->n44;
            }
            if (nLocal4 & 1)
            {
                ++pLocal8->n40;
            }
            if (nLocal4 & 2)
            {
                ++pLocal8->n44;
            }
        }
        else
        {
            if (!nLocal6)
            {
                ++pLocal8->n34;
                if (nLocal4 & 1)
                {
                    ++pLocal8->n40;
                }
                if (nLocal4 & 2)
                {
                    ++pLocal8->n44;
                }
                if (!sub_00000001436A8CD0((Object_1436A8CD0*)(&pLocal8->n00), &pArg2, (void*)8, pArg2))
                {
                    return 3;
                }
            }
        }
        int nLocal11 = (pLocal8->n44 ? 2 : 0) | pLocal8->n40 != 0;
        if (nLocal6 && pLocal8->n30 == nLocal11)
        {
            continue;
        }
        if (pArg1->p60)
        {
            ((void (*)(void*, void*, int, void*, void*))pArg1->p60)(pArg2, pLocal7, nLocal11, pArg1->p68, pLocal8->p38);
        }
        pLocal8->n30 = nLocal11;
    }
    int nLocal12 = nLocal1;
    nLocal1 = 0;
    for (; nLocal1 < pArg2->nC4; ++nLocal1)
    {
        unsigned char nLocal13 = 0;
        pLocal7 = (void*)(*(long long*)((char*)pArg2 + (long long)nLocal1 * 8 + 136));
        int nLocal14 = 0;
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            if (pLocal7 == (void*)aLocal2[nLocal14])
            {
                nLocal13 = 1;
                break;
            }
        }
        if (nLocal13)
        {
            continue;
        }
        pLocal8 = (Object_143673240_3*)sub_0000000143673DE0((HashTable_140AFC570*)(&pArg1->nB8), (long long)pLocal7);
        if (pLocal8)
        {
            int nLocal15 = *(int*)((char*)pArg2 + (long long)nLocal1 * 4 + 176);
            --pLocal8->n34;
            if (nLocal15 & 2)
            {
                --pLocal8->n44;
            }
            if (nLocal15 & 1)
            {
                --pLocal8->n40;
            }
            if (!pLocal8->n34)
            {
                if (pArg1->p60)
                {
                    ((void (*)(void*, void*, int, void*, void*))pArg1->p60)(pArg2, pLocal7, 4, pArg1->p68, pLocal8->p38);
                }
                sub_0000000143673FA0((Object_143673FA0*)pLocal8, &pArg1->nB8, pLocal7);
            }
            else
            {
                if (sub_00000001436A8E10((Object_1436A8E10*)(&pLocal8->n00), &pArg2, (void*)8))
                {
                    do
                    {
                    } while (false);
                }
            }
        }
    }
    memcpy((char*)pArg2 + 136, aLocal2, (long long)nLocal12 << 3);
    memcpy((char*)pArg2 + 176, aLocal9, (long long)nLocal12 << 2);
    pArg2->nC4 = nLocal12;
    return 0;
}
