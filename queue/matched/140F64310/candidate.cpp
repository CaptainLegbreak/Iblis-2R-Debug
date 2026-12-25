// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F64310;
struct Object_140F64310_1;
struct Object_140F64310_2;
struct Object_140F64310_3;
struct Object_140F64310_3
{
    void* _unk0x00[2];
};
struct Object_140F64310_2
{
    void* _unk0x00[2];
};
struct Object_140F64310_1
{
    void* _unk0x00[2];
};
struct Object_140F64310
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
void* sub_0000000140F5F540(void*, void*, void*);   // 0x0000000140F5F540
int sub_0000000140F5FB00(void*, void*, void*, int);   // 0x0000000140F5FB00
int sub_0000000140F5FDC0(void*, void*, void*, int);   // 0x0000000140F5FDC0
int sub_0000000140F60600(void*, void*, void*, int);   // 0x0000000140F60600
int sub_0000000140F608C0(void*, void*, void*, int);   // 0x0000000140F608C0
void* sub_0000000140F666E0(void*, void*);   // 0x0000000140F666E0
void* sub_0000000140F667F0(void*, void*);   // 0x0000000140F667F0
void* sub_0000000140F6B8E0(void*);   // 0x0000000140F6B8E0

// 0x0000000140F64310
int sub_0000000140F64310(int* pArg1, long long nArg2, int* pArg3, long long nArg4, long long* pArg5, long long* pArg6, unsigned int* pArg7, int nArg8)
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
    Object_140F64310 tLocal3;
    Object_140F64310_1 tLocal4;
    Object_140F64310_2 tLocal5;
    Object_140F64310_3 tLocal6;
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
        sub_0000000140F5F540(&tLocal5, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_0000000140F608C0(&tLocal6, &tLocal5, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5880(&tLocal6) - pArg1;
        nLocal2 = (int*)sub_0000000140F6B8E0(&tLocal5) - pArg3;
        break;
    case 4:
        sub_00000001404DCE10(&pLocal10, pArg1);
        sub_0000000140F5F540(&tLocal4, pArg3, &pArg3[nArg4]);
        nLocal11 = sub_0000000140F5FDC0(&pLocal10, &tLocal4, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5820(&pLocal10) - pArg1;
        nLocal2 = (int*)sub_0000000140F6B8E0(&tLocal4) - pArg3;
        break;
    case 2:
        sub_00000001404DCF00(&tLocal3, pArg1, &pArg1[nArg2]);
        sub_0000000140F666E0(&pLocal8, &nLocal2);
        nLocal11 = sub_0000000140F60600(&tLocal3, &pLocal8, pArg7, nArg8);
        nLocal1 = (int*)sub_00000001404E5880(&tLocal3) - pArg1;
        break;
    case 6:
        sub_00000001404DCE10(&pLocal9, pArg1);
        sub_0000000140F667F0(&pLocal7, &nLocal2);
        nLocal11 = sub_0000000140F5FB00(&pLocal9, &pLocal7, pArg7, nArg8);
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
