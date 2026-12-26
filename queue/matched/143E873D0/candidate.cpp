// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_142A47E70;
struct Object_143E89470;
struct Object_143E873D0;
struct Object_143E873D0_1;
struct Object_143E873D0_2;
struct Object_143E873D0_3;
struct Kind_143E89470;
struct Kind_143E89510;
struct Kind_143E895B0;
struct Kind_143E89650;
struct Kind_143E896F0;
struct Kind_143E89790;
struct Kind_143E89830;
struct Kind_143E898D0;
struct Text11;
struct Text12;
struct Text14;
struct Text15;
struct Text16;
struct Text17;
struct Text21;
struct Element_143E89510
{
    Element_143E89510(Kind_143E89510*, void*);   // 0x0000000143E89510
    Element_143E89510(Kind_143E89830*, void*);   // 0x0000000143E89830
    Element_143E89510(Kind_143E898D0*, void*);   // 0x0000000143E898D0
    Element_143E89510(Kind_143E89650*, void*);   // 0x0000000143E89650
    Element_143E89510(Kind_143E89470*, void*);   // 0x0000000143E89470
    // iblis: differs a constructor
    Element_143E89510(Kind_143E89790*, void*);   // 0x0000000143E89790
    Element_143E89510(Kind_143E895B0*, void*);   // 0x0000000143E895B0
    Element_143E89510(Kind_143E896F0*, void*);   // 0x0000000143E896F0
    ~Element_143E89510();   // 0x0000000143E8D440
    void* _unk0x00;
    char _unk0x08[72];
};
struct Extra3_143E8CF50 {};
struct Extra4_143E8CF50 {};
struct Extra5_143E8CF50
{
    Extra5_143E8CF50();   // 0x0000000143E8C8E0
};
struct Object_143E873D0
{
    void* _unk0x00[4];
};
struct Object_143E873D0_1
{
    void* _unk0x00[3];
};
struct Object_143E873D0_2
{
    void* _unk0x00[3];
};
struct Object_143E873D0_3
{
    void* p00;                          // 0x00
};

void* sub_000000014057FEF0();   // 0x000000014057FEF0
void* sub_000000014057FF70();   // 0x000000014057FF70
void* sub_0000000140580060();   // 0x0000000140580060
void* sub_0000000140580220();   // 0x0000000140580220
void* sub_0000000140580310();   // 0x0000000140580310
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587BB0(void*);   // 0x0000000140587BB0
void* sub_0000000140587BD0(void*);   // 0x0000000140587BD0
void* sub_000000014058ADD0(void*, void*);   // 0x000000014058ADD0
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void sub_0000000143C2DD10(void*, int);   // 0x0000000143C2DD10
void sub_0000000143C2DD50(void*, int);   // 0x0000000143C2DD50
void sub_0000000143C2E110(void*, int);   // 0x0000000143C2E110
void* sub_0000000143E8C300(void*);   // 0x0000000143E8C300
void* sub_0000000143E8C320(void*);   // 0x0000000143E8C320
void* sub_0000000143E8C4C0(void*, void*);   // 0x0000000143E8C4C0
void* sub_0000000143E8C550(void*, void*);   // 0x0000000143E8C550
void* sub_0000000143E8C580(void*, void*);   // 0x0000000143E8C580
void* sub_0000000143E8C5E0(void*, void*);   // 0x0000000143E8C5E0
void* sub_0000000143E8C610(void*, void*);   // 0x0000000143E8C610
void* sub_0000000143E8C670(void*, void*);   // 0x0000000143E8C670
void* sub_0000000143E8C740(void*, void*);   // 0x0000000143E8C740
void* sub_0000000143E8C7A0(void*, void*);   // 0x0000000143E8C7A0
void sub_0000000143E8CF50(void*, std::initializer_list<Element_143E89510>, void*, const Extra3_143E8CF50&, const Extra4_143E8CF50&, const Extra5_143E8CF50&);   // 0x0000000143E8CF50
// iblis: differs a list of elements is passed
void sub_0000000143E8D480(void*);   // 0x0000000143E8D480
void* sub_0000000143E8D4A0(void*, void*);   // 0x0000000143E8D4A0
void sub_0000000143E8E130(void*, void*);   // 0x0000000143E8E130
void sub_0000000143E90D50(void*, void*);   // 0x0000000143E90D50

// 0x0000000143E873D0
void sub_0000000143E873D0(void* pArg1)
{
    int nLocal1 = sub_0000000142A47E70((Object_142A47E70*)sub_000000014057FF70());
    sub_0000000143C2E110(pArg1, nLocal1);
    int nLocal2 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140580060());
    sub_0000000143C2DD10(pArg1, nLocal2);
    int nLocal3 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140580220());
    sub_0000000143C2DD50(pArg1, nLocal3);
    void* pLocal4 = sub_0000000140F4C340(sub_0000000142A47E70((Object_142A47E70*)sub_0000000140580310()));
    sub_0000000143E90D50(pArg1, pLocal4);
    void* pLocal5;
    void* pLocal11;
    void* pLocal8;
    Object_143E873D0 tLocal13;
    void* pLocal7;
    void* pLocal6;
    void* pLocal12;
    void* pLocal9;
    void* pLocal10;
    sub_0000000143E8CF50(&tLocal13, std::initializer_list<Element_143E89510>{ Element_143E89510((Kind_143E89510*)((const Text17*)"AdvancedMonsters"), sub_0000000143E8C5E0(&pLocal5, &pArg1)), Element_143E89510((Kind_143E89830*)((const Text14*)"AdvancedItems"), sub_0000000143E8C4C0(&pLocal6, &pArg1)), Element_143E89510((Kind_143E898D0*)((const Text15*)"AdvancedCombat"), sub_0000000143E8C740(&pLocal7, &pArg1)), Element_143E89510((Kind_143E89650*)((const Text11*)"AdvancedUI"), sub_0000000143E8C550(&pLocal8, &pArg1)), Element_143E89510((Kind_143E89470*)((const Text16*)"AdvancedAmbient"), sub_0000000143E8C7A0(&pLocal9, &pArg1)), Element_143E89510((Kind_143E89790*)((const Text12*)"AdvancedSFX"), sub_0000000143E8C670(&pLocal10, &pArg1)), Element_143E89510((Kind_143E895B0*)((const Text21*)"AdvancedPlayerSkills"), sub_0000000143E8C580(&pLocal11, &pArg1)), Element_143E89510((Kind_143E896F0*)((const Text11*)"AdvancedVO"), sub_0000000143E8C610(&pLocal12, &pArg1)) }, (void*)8, Extra3_143E8CF50(), Extra4_143E8CF50(), Extra5_143E8CF50());
    void* pLocal14 = sub_000000014057FEF0();
    Object_143E873D0_1 tLocal15;
    sub_000000014058ADD0(pLocal14, &tLocal15);
    Object_143E873D0_2 tLocal16;
    sub_000000014058B040(pLocal14, &tLocal16);
    for (; sub_0000000140587B20(&tLocal15, &tLocal16); sub_0000000140587BD0(&tLocal15))
    {
        void* pLocal17 = sub_0000000140587BB0(&tLocal15);
        void* pLocal18 = sub_0000000143E8C320(pLocal17);
        Object_143E873D0_3* pLocal19 = (Object_143E873D0_3*)sub_0000000143E8C300(pLocal17);
        void* pLocal20 = sub_0000000143E8D4A0(&tLocal13, pLocal18);
        void* pLocal21 = pLocal19->p00;
        sub_0000000143E8E130(pLocal20, pLocal21);
    }
    sub_0000000143E8D480(&tLocal13);
}
