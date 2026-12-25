// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EB090;
struct Object_1436EB090_1;
struct Object_1436EB090_2;
struct Object_1436EB090_3;
struct Object_1436EB090_3
{
    void* _unk0x00[2];
};
struct Object_1436EB090_2
{
    void* _unk0x00[2];
};
struct Object_1436EB090_1
{
    void* _unk0x00[2];
};
struct Object_1436EB090
{
    void* _unk0x00[2];
};

int sub_00000001404E3210(int);   // 0x00000001404E3210
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001405E4320(void*, void*, void*);   // 0x00000001405E4320
void* sub_00000001405E48A0(void*);   // 0x00000001405E48A0
void* sub_00000001405FE8A0(void*, void*);   // 0x00000001405FE8A0
void* sub_00000001406011B0(void*);   // 0x00000001406011B0
void* sub_00000001416EE7B0(void*, void*, void*);   // 0x00000001416EE7B0
void* sub_00000001416F28F0(void*);   // 0x00000001416F28F0
int sub_00000001436E93B0(void*, void*, void*, int);   // 0x00000001436E93B0
int sub_00000001436E9670(void*, void*, void*, int);   // 0x00000001436E9670
int sub_00000001436E9930(void*, void*, void*, int);   // 0x00000001436E9930
int sub_00000001436E9BF0(void*, void*, void*, int);   // 0x00000001436E9BF0
void* sub_00000001436EB610(void*, void*);   // 0x00000001436EB610
void* sub_00000001436EB640(void*, void*);   // 0x00000001436EB640

// 0x00000001436EB090
int sub_00000001436EB090(long long nArg1, long long nArg2, short* pArg3, long long nArg4, long long* pArg5, long long* pArg6, unsigned int* pArg7, int nArg8)
{
    if (sub_00000001404E3220(nArg8, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (nArg4 == 0)
        {
            if (pArg5)
                *pArg5 = 0;
            if (pArg6)
                *pArg6 = 0;
            return *pArg7 >> 26 & 3 ? 1 : 2;
        }
        --nArg4;
    }
    long long nLocal1 = 0;
    long long nLocal2 = 0;
    Object_1436EB090 tLocal3;
    Object_1436EB090_1 tLocal4;
    Object_1436EB090_2 tLocal5;
    Object_1436EB090_3 tLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    int nLocal11;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
        sub_00000001405E4320(&tLocal6, (void*)nArg1, (void*)(nArg1 + nArg2));
        sub_00000001416EE7B0(&tLocal5, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_00000001436E9BF0(&tLocal6, &tLocal5, pArg7, nArg8);
        nLocal1 = (long long)sub_00000001405E48A0(&tLocal6) - nArg1;
        nLocal2 = (short*)sub_00000001416F28F0(&tLocal5) - pArg3;
        break;
    case 4:
        sub_00000001405FE8A0(&pLocal10, (void*)nArg1);
        sub_00000001416EE7B0(&tLocal4, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_00000001436E9670(&pLocal10, &tLocal4, pArg7, nArg8);
        nLocal1 = (long long)sub_00000001406011B0(&pLocal10) - nArg1;
        nLocal2 = (short*)sub_00000001416F28F0(&tLocal4) - pArg3;
        break;
    case 2:
        sub_00000001405E4320(&tLocal3, (void*)nArg1, (void*)(nArg1 + nArg2));
        sub_00000001436EB610(&pLocal8, &nLocal2);
        nLocal11 = sub_00000001436E9930(&tLocal3, &pLocal8, pArg7, nArg8);
        nLocal1 = (long long)sub_00000001405E48A0(&tLocal3) - nArg1;
        break;
    case 6:
        sub_00000001405FE8A0(&pLocal9, (void*)nArg1);
        sub_00000001436EB640(&pLocal7, &nLocal2);
        nLocal11 = sub_00000001436E93B0(&pLocal9, &pLocal7, pArg7, nArg8);
        nLocal1 = (long long)sub_00000001406011B0(&pLocal9) - nArg1;
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
            pArg3[nLocal2] = 0;
        ++nLocal2;
    }
    if (pArg5)
        *pArg5 = nLocal2;
    if (pArg6)
        *pArg6 = nLocal1;
    return nLocal11;
}
