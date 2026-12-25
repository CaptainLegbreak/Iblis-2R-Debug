// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140656C00;
struct UNIT;
struct Object_140656C00
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
void* sub_0000000140656710(void*, void*);   // 0x0000000140656710
void* sub_0000000140656C00(Object_140656C00*, void*);   // 0x0000000140656C00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210

// 0x000000014064A870
void* sub_000000014064A870(Object_140656C00* pArg1, void* pArg2, UNIT* pArg3)
{
    pArg1->n24 = UnitGetGameX(pArg3);
    pArg1->n28 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA0D);
    Object_140656C00* pLocal1 = pArg1;
    int nLocal2 = -1;
    sub_0000000140656C00(pLocal1, &nLocal2);
    Object_140656C00* pLocal3 = (Object_140656C00*)(&pArg1->n0C);
    int nLocal4 = 0;
    sub_0000000140656C00(pLocal3, &nLocal4);
    Object_140656C00* pLocal5 = (Object_140656C00*)(&pArg1->n18);
    int nLocal6 = 0;
    sub_0000000140656C00(pLocal5, &nLocal6);
    int* pLocal7 = (int*)(unsigned long long)(pArg1->n24 % 4);
    while ((unsigned long long)pLocal7 < (unsigned long long)pArg1->n24 && sub_0000000140A6E210(pArg2, (int)pLocal7))
    {
        ++pLocal7;
    }
    int* pLocal8 = pLocal7;
    for (long long nLocal9 = 0; pLocal8 < (int*)16; ++pLocal8)
    {
        UNIT* pLocal10 = nullptr;
        if ((unsigned long long)pLocal8 != (unsigned long long)pArg1->n24)
        {
            pLocal10 = (UNIT*)sub_0000000140A6E210(pArg2, (int)pLocal8);
            if (pLocal10)
            {
                int nLocal11 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA1D);
                Object_140656C00* pLocal12 = pArg1;
                *(int*)sub_0000000140656710(pLocal12, (void*)nLocal9) = nLocal11;
                void* pLocal13 = &pArg1->n0C;
                int nLocal14 = (unsigned char)pLocal8;
                *(int*)sub_0000000140656710(pLocal13, (void*)nLocal9) = nLocal14;
                void* pLocal15 = &pArg1->n18;
                int nLocal16 = (unsigned char)(&pLocal7[nLocal9]);
                *(int*)sub_0000000140656710(pLocal15, (void*)nLocal9) = nLocal16;
                ++nLocal9;
            }
        }
    }
    return pArg1;
}
