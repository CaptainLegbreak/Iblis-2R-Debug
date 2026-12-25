// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FF770;
struct Object_1435FF770_1;
struct Object_1435FF770_2;
struct Object_1435FF770_3;
struct Object_1435FF770_4;
struct Object_1435FF770_4
{
    char _unk0x00[0x100];
};
struct Object_1435FF770_3
{
    char _unk0x00[0x30C];
};
struct Object_1435FF770_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x38];
};
struct Object_1435FF770_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x4];
    Object_1435FF770_2* pB0;                // 0xB0
    char _unk0xB8[0x2C0];
    unsigned char n378;                     // 0x378
};
struct Object_1435FF770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1435FF770_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
void* sub_00000001436006A0(void*, int, void*, void*);   // 0x00000001436006A0
void* sub_00000001436014D0(void*, void*, void*, int, void*, void*);   // 0x00000001436014D0
void* sub_0000000143601540(void*);   // 0x0000000143601540
void* sub_0000000143601920(void*, int);   // 0x0000000143601920
void* sub_0000000143601950(void*);   // 0x0000000143601950
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
void* sub_0000000143790670(void*, void*);   // 0x0000000143790670
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435FF770
int sub_00000001435FF770(Object_1435FF770** pArg1, Object_1435FF770_1* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned int nArg6)
{
    if (*pArg1)
        return 17;
    if (!sub_00000001435FE5B0(pArg2))
        return 6;
    if (pArg2->n08 != 1)
        return 5;
    if (nArg6 >= pArg2->nA8)
        return 10;
    Object_1435FF770_2* pLocal1 = &pArg2->pB0[(unsigned long long)nArg6];
    if (pArg3 > pLocal1->p08 || pArg4 > pLocal1->p10)
        return 10;
    void* pLocal2 = sub_00000001436006A0(pArg2, nArg6, pArg3, pArg4);
    Object_1435FF770_3 tLocal3 = {};
    void* pLocal4 = &pArg2->n30;
    void* pLocal5 = sub_00000001436014D0(pLocal4, &tLocal3, pLocal2, nArg6, pArg3, pArg4);
    if (pLocal5 >= (void*)780)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 770, (char const*)"Unsupported path length '%zu' requested. Max: '%d'", pLocal5, 780);
        return 10;
    }
    void* pLocal6;
    sub_00000001437905E0(&pLocal6);
    int nLocal7 = nArg5 ? 4 : 6;
    int nLocal8 = sub_0000000143791140(&pLocal6, &tLocal3, nLocal7, 0);
    if (!sub_000000014033AD30(&nLocal8))
    {
        Object_1435FF770_4 tLocal9;
        sub_0000000143601920(&tLocal9, nLocal8);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 782, (char const*)"Failed to open archive %s. chunk = %llu, archive = %llu. Result (%u): %s", &tLocal3, pArg3, pArg4, nLocal8, &tLocal9);
        int nLocal10 = 8;
        sub_0000000143790650(&pLocal6);
        return nLocal10;
    }
    sub_0000000140343BF0(&pArg2->n378, 5);
    *pArg1 = (Object_1435FF770*)sub_0000000143601540(pArg2->p00);
    void* pLocal11 = sub_0000000143601950(&pLocal6);
    sub_0000000143790670(&(*pArg1)->n00, pLocal11);
    (*pArg1)->p08 = pArg3;
    (*pArg1)->p10 = pArg4;
    (*pArg1)->p18 = pArg2;
    (*pArg1)->n20 = nArg6;
    int nLocal12 = 0;
    sub_0000000143790650(&pLocal6);
    return nLocal12;
}
