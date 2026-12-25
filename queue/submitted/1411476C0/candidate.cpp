// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1411476C0;
struct Object_1411476C0_1;
struct UNIT;
struct Object_1411476C0_1
{
    void* _unk0x00[3];
};
struct Object_1411476C0
{
    void* _unk0x00[2];
};
struct UNIT
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void sub_0000000141147910(void*, void*, void*, void*, int, int, float);   // 0x0000000141147910
bool sub_0000000141149250(void*, void*, void*, void*, int, int);   // 0x0000000141149250
int sub_0000000141420B30(void*, int, int, int);   // 0x0000000141420B30
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000141420DB0(void*, int, int, int, unsigned short, void*, int);   // 0x0000000141420DB0

// 0x00000001411476C0
void sub_00000001411476C0(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal1 = UnitGetType(pArg3);
    int nLocal2 = nLocal1;
    int nLocal3 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x113D);
    int nLocal4 = UNITS_GetAnimOrSeqMode(pArg3);
    D2COMMON_11013_ConvertMode(pArg3, &nLocal2, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x113F);
    nLocal4 = sub_0000000141420B30(pArg3, nLocal1, nLocal2, nLocal4);
    Object_1411476C0 tLocal5;
    void* pLocal6;
    Object_1411476C0* pLocal7;
    int nLocal8;
    int nLocal9;
    if (nArg5 || (nLocal9 = nLocal4, (nLocal8 = nLocal2, (pLocal6 = (pLocal7 = &tLocal5, sub_0000000140675AB0(pLocal7, pArg2)), sub_0000000141149250(pArg1, pLocal6, pArg3, pArg4, nLocal8, nLocal9)))))
    {
        int nLocal10 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
        short nLocal11 = pArg3->n68;
        int nLocal12 = nLocal4;
        int nLocal13 = nLocal3;
        int nLocal14 = nLocal2;
        float fLocal15 = sub_0000000141420DB0(pArg3, nLocal14, nLocal13, nLocal12, nLocal11, pArg4, nLocal10);
        int nLocal16 = nLocal4;
        int nLocal17 = nLocal2;
        Object_1411476C0_1 tLocal18;
        Object_1411476C0_1* pLocal19 = &tLocal18;
        void* pLocal20 = sub_0000000140675AB0(pLocal19, pArg2);
        sub_0000000141147910(pArg1, pLocal20, pArg3, pArg4, nLocal17, nLocal16, fLocal15);
    }
    sub_0000000140679190(pArg2);
}
