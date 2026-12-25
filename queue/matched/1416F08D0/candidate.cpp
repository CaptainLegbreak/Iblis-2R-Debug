// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F08D0;
struct Object_1416F08D0_1;
struct Object_1416F08D0_2;
struct Object_1416F08D0_3;
struct Object_1416F08D0_3
{
    void* _unk0x00[2];
};
struct Object_1416F08D0_2
{
    void* _unk0x00[2];
};
struct Object_1416F08D0_1
{
    void* _unk0x00[2];
};
struct Object_1416F08D0
{
    void* _unk0x00[2];
};

void* sub_00000001404DCE10(void*, void*);   // 0x00000001404DCE10
void* sub_00000001404DCF00(void*, void*, void*);   // 0x00000001404DCF00
int sub_00000001404E3210(int);   // 0x00000001404E3210
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001404E5820(void*);   // 0x00000001404E5820
void* sub_00000001404E5880(void*);   // 0x00000001404E5880
void* sub_00000001416EE7B0(void*, void*, void*);   // 0x00000001416EE7B0
int sub_00000001416EE7F0(void*, void*, void*, int);   // 0x00000001416EE7F0
int sub_00000001416EEAB0(void*, void*, void*, int);   // 0x00000001416EEAB0
int sub_00000001416EED70(void*, void*, void*, int);   // 0x00000001416EED70
int sub_00000001416EF030(void*, void*, void*, int);   // 0x00000001416EF030
void* sub_00000001416F11E0(void*, void*);   // 0x00000001416F11E0
void* sub_00000001416F1210(void*, void*);   // 0x00000001416F1210
void* sub_00000001416F28F0(void*);   // 0x00000001416F28F0

// 0x00000001416F08D0
int sub_00000001416F08D0(int* pArg1, long long nArg2, short* pArg3, long long nArg4, long long* pArg5, long long* pArg6, unsigned int* pArg7, int nArg8)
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
    Object_1416F08D0 tLocal3;
    Object_1416F08D0_1 tLocal4;
    Object_1416F08D0_2 tLocal5;
    Object_1416F08D0_3 tLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    int nLocal11;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
        sub_00000001404DCF00(&tLocal6, pArg1, &pArg1[nArg2]);
        sub_00000001416EE7B0(&tLocal5, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_00000001416EF030(&tLocal6, &tLocal5, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5880(&tLocal6) - pArg1;
        nLocal2 = (short*)sub_00000001416F28F0(&tLocal5) - pArg3;
        break;
    case 4:
        sub_00000001404DCE10(&pLocal10, pArg1);
        sub_00000001416EE7B0(&tLocal4, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_00000001416EEAB0(&pLocal10, &tLocal4, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5820(&pLocal10) - pArg1;
        nLocal2 = (short*)sub_00000001416F28F0(&tLocal4) - pArg3;
        break;
    case 2:
        sub_00000001404DCF00(&tLocal3, pArg1, &pArg1[nArg2]);
        sub_00000001416F11E0(&pLocal8, &nLocal2);
        nLocal11 = sub_00000001416EED70(&tLocal3, &pLocal8, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5880(&tLocal3) - pArg1;
        break;
    case 6:
        sub_00000001404DCE10(&pLocal9, pArg1);
        sub_00000001416F1210(&pLocal7, &nLocal2);
        nLocal11 = sub_00000001416EE7F0(&pLocal9, &pLocal7, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5820(&pLocal9) - pArg1;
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
