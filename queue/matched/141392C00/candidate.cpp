// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141392C00;
struct Object_141392C00_1;
struct Object_141392C00_2;
struct Object_141392C00_3;
struct Object_141392C00_4;
struct Object_141392C00_5;
struct Object_141392C00_6;
struct UNIT;
struct Object_141392C00_6
{
    void* _unk0x00[2];
};
struct Object_141392C00_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141392C00_4
{
    void* _unk0x00[3];
};
struct Object_141392C00_3
{
    void* _unk0x00[3];
};
struct Object_141392C00_2
{
    void* _unk0x00[2];
};
struct Object_141392C00_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_141392C00
{
    void* p00;                              // 0x00
    UNIT** p08;                             // 0x08
    unsigned char* p10;                     // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int* p38;                               // 0x38
    unsigned char* p40;                     // 0x40
    unsigned char* p48;                     // 0x48
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014102E240(void*, UNIT*, unsigned char);   // 0x000000014102E240
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
void sub_000000014106FB20(void*, int, unsigned char);   // 0x000000014106FB20
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_000000014114B470(void*, int, void*, int);   // 0x000000014114B470
void* sub_000000014128CCD0(void*, int);   // 0x000000014128CCD0
void* sub_000000014128CE60(void*, int);   // 0x000000014128CE60
void* sub_000000014128D380(void*, int);   // 0x000000014128D380
bool sub_00000001412D3F50(void*, void*);   // 0x00000001412D3F50
void* sub_00000001413846B0(void*);   // 0x00000001413846B0
int sub_000000014139FF40(void*, void*);   // 0x000000014139FF40
void* sub_00000001413E3BA0(void*, void*);   // 0x00000001413E3BA0
void* sub_00000001413E8A80(void*, void*, void*);   // 0x00000001413E8A80

// 0x0000000141392C00
void sub_0000000141392C00(Object_141392C00* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_141392C00_1* pLocal2 = (Object_141392C00_1*)sub_000000014102E240(pLocal1, *pArg1->p08, nArg2);
    if (pLocal2)
    {
        Object_141392C00_2 tLocal3;
        sub_00000001410630C0(&tLocal3, nullptr);
        if (*pArg1->p10)
        {
            void* pLocal4 = *pArg1->p18;
            int nLocal5 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg1->p20));
            void* pLocal6 = sub_000000014128CCD0(pLocal4, nLocal5);
            if (pLocal6)
            {
                void* pLocal7 = pLocal6;
                Object_141392C00_3 tLocal8;
                sub_00000001413E8A80(pLocal7, &tLocal8, &pLocal2->nD8);
                void* pLocal9 = pLocal6;
                Object_141392C00_4 tLocal10;
                if (sub_00000001412D3F50(&tLocal8, sub_00000001413E3BA0(pLocal9, &tLocal10)))
                    sub_0000000141068730(&tLocal3, &((Object_141392C00_5*)sub_00000001413846B0(&tLocal8))->n08);
            }
        }
        else
        {
            void* pLocal11 = pArg1->p28;
            Object_141392C00_6 tLocal12;
            sub_00000001410686D0(&tLocal3, sub_000000014113DD30(pLocal11, &tLocal12, pLocal2, 1, 0));
            sub_0000000140679190(&tLocal12);
        }
        if (sub_000000014067AF70(&tLocal3))
        {
            void* pLocal13 = pArg1->p30;
            int nLocal14 = sub_000000014139FF40(pLocal13, pLocal2);
            void* pLocal15 = sub_00000001406806C0(sub_000000014067B010(&tLocal3));
            void* pLocal16 = pLocal15;
            int* pLocal17 = (int*)sub_0000000140689B60(pLocal16);
            for (int* pLocal18 = (int*)sub_000000014068AEE0(pLocal16); pLocal17 != pLocal18; ++pLocal17)
            {
                int nLocal19 = *pLocal17;
                void* pLocal20 = *pArg1->p18;
                int* pLocal21 = (int*)sub_000000014128CE60(pLocal20, nLocal19);
                if (pLocal21)
                    *pLocal21 = *pArg1->p38;
                if (*pArg1->p40)
                {
                    void* pLocal22 = pArg1->p28;
                    sub_000000014114B470(pLocal22, nLocal19, *pArg1->p18, nLocal14);
                }
                void* pLocal23 = *pArg1->p18;
                void** pLocal24 = (void**)sub_000000014128D380(pLocal23, nLocal19);
                if (pLocal24)
                {
                    void* pLocal25 = *pLocal24;
                    sub_000000014106FB20(pLocal25, 0x80000000, !*pArg1->p48 ? true : false);
                }
            }
        }
        sub_0000000140679190(&tLocal3);
    }
}
