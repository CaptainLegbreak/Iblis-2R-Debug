// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141149420;
struct UNIT;
struct Object_141149420
{
    void* _unk0x00[2];
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_0000000141149250(void*, void*, void*, void*, int, int);   // 0x0000000141149250
bool sub_0000000141255110(void*, int);   // 0x0000000141255110
void* sub_000000014128DCC0(void*, int);   // 0x000000014128DCC0
int sub_0000000141420B30(void*, int, int, int);   // 0x0000000141420B30
bool sub_0000000141441E50(void*, void*);   // 0x0000000141441E50

// 0x0000000141149420
bool sub_0000000141149420(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    if (sub_0000000141255110(pArg4, nLocal1) && sub_00000001409F68C0(pArg3))
    {
        bool bLocal2 = false;
        sub_0000000140679190(pArg2);
        return bLocal2;
    }
    int nLocal3 = UnitGetType(pArg3);
    int nLocal4 = nLocal3;
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x117F);
    int nLocal6 = UNITS_GetAnimOrSeqMode(pArg3);
    D2COMMON_11013_ConvertMode(pArg3, &nLocal4, &nLocal5, &nLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1181);
    nLocal6 = sub_0000000141420B30(pArg3, nLocal3, nLocal4, nLocal6);
    if (nLocal4 == 0 && nLocal6 == 1 || nLocal4 == 0 && nLocal6 == 5 || nLocal4 == 1 && nLocal6 == 1)
    {
        void* pLocal7 = sub_000000014128DCC0(pArg4, nLocal1);
        if (pLocal7)
        {
            void* pLocal8 = sub_000000014105EC30(pArg4, nLocal1);
            if (pLocal8 && sub_0000000141441E50(pLocal7, pLocal8))
            {
                bool bLocal9 = true;
                sub_0000000140679190(pArg2);
                return bLocal9;
            }
        }
    }
    int nLocal10 = nLocal6;
    int nLocal11 = nLocal4;
    Object_141149420 tLocal12;
    Object_141149420* pLocal13 = &tLocal12;
    void* pLocal14 = sub_0000000140675AB0(pLocal13, pArg2);
    bool bLocal15 = sub_0000000141149250(pArg1, pLocal14, pArg3, pArg4, nLocal11, nLocal10);
    sub_0000000140679190(pArg2);
    return bLocal15;
}
