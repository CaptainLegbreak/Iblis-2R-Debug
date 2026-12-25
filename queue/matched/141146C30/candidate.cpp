// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14113DB50_1;
struct Object_141146C30;
struct Object_141146C30_1;
struct Object_141146C30_2;
struct Object_141146C30_3;
struct Object_1413AE200;
struct Object_1413AE450;
struct Object_1414411F0;
struct Object_1414471D0_1;
struct Object_142E88180;
struct Object_142E881B0;
struct Object_142E885A0;
struct Object_142E885D0;
struct Object_141146C30_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};
struct Object_141146C30_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_141146C30_1
{
    void* _unk0x00[2];
};
struct Object_141146C30
{
    void* _unk0x00[3];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_000000014826EF50[];   // 0x000000014826EF50
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014105EBC0(void*, int);   // 0x000000014105EBC0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014106B440(void*);   // 0x000000014106B440
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_000000014113E670(int);   // 0x000000014113E670
void* sub_000000014124E590(void*, int);   // 0x000000014124E590
bool sub_000000014126FFE0(void*, int);   // 0x000000014126FFE0
bool sub_0000000141270040(void*, int);   // 0x0000000141270040
bool sub_00000001412700A0(void*, int);   // 0x00000001412700A0
bool sub_00000001412702E0(void*, int);   // 0x00000001412702E0
bool sub_00000001412703A0(void*, int);   // 0x00000001412703A0
void* sub_000000014128CD30(void*, int);   // 0x000000014128CD30
void* sub_000000014128CEC0(void*, int);   // 0x000000014128CEC0
void* sub_000000014128E460(void*, int);   // 0x000000014128E460
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
void* sub_00000001412A2F30(void*, void*);   // 0x00000001412A2F30
void sub_00000001413A0520(void**, void**);   // 0x00000001413A0520
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_00000001413AE380(void*);   // 0x00000001413AE380
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
void sub_00000001413AF540(void*, unsigned char);   // 0x00000001413AF540
void sub_00000001414407F0(void*, void*);   // 0x00000001414407F0
void* sub_00000001414411F0(Object_1414411F0*, void*);   // 0x00000001414411F0
void sub_00000001414471D0(Object_1414471D0_1*, void*);   // 0x00000001414471D0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30
void* sub_0000000142E88180(Object_142E88180*, int);   // 0x0000000142E88180
void* sub_0000000142E881B0(Object_142E881B0*, int);   // 0x0000000142E881B0
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void* sub_0000000142E885D0(Object_142E885D0*, int);   // 0x0000000142E885D0
void sub_0000000142E88DC0(void*);   // 0x0000000142E88DC0

// 0x0000000141146C30
bool sub_0000000141146C30(Object_14113DB50_1* pArg1, void* pArg2)
{
    if (!sub_000000014067AF70(pArg2))
    {
        bool bLocal1 = false;
        sub_0000000140679190(pArg2);
        return bLocal1;
    }
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    Object_1413AE200* pLocal3 = (Object_1413AE200*)sub_00000001410EEA60(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    int nLocal4 = sub_00000001413AE200(pLocal3);
    int nLocal5 = sub_000000014066A710(g_0000000145C6B138);
    int nLocal6 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    sub_00000001417BFF30(pLocal3, pLocal2, nLocal6, nLocal5);
    sub_000000014106FAB0(pLocal3, g_000000014826EF50);
    void* pLocal7 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal8 = (int*)sub_0000000140689B60(pLocal7);
    for (int* pLocal9 = (int*)sub_000000014068AEE0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        int* pLocal10 = pLocal8;
        sub_000000014126FFE0(pLocal2, *pLocal10);
        Object_142E881B0* pLocal11 = (Object_142E881B0*)sub_0000000140672C60(pLocal2, *pLocal10);
        if (pLocal11)
        {
            sub_0000000142E881B0(pLocal11, sub_00000001413A2C50(sub_00000001413A2C50(4, 8), 32));
            sub_0000000142E885D0((Object_142E885D0*)pLocal11, sub_00000001413A2C50(4, 8));
            sub_0000000142E88180((Object_142E88180*)pLocal11, 2);
            sub_0000000142E885A0((Object_142E885A0*)pLocal11, sub_00000001413A2C50(2, 1));
            void* pLocal12 = sub_000000014067B010(pArg2);
            Object_141146C30 tLocal13;
            bool bLocal14 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal12, &tLocal13))) == 3;
            sub_0000000141066C60(&tLocal13);
            if (bLocal14)
            {
                sub_0000000142E885D0((Object_142E885D0*)pLocal11, 2);
                sub_0000000142E885A0((Object_142E885A0*)pLocal11, 8);
            }
            void* pLocal15 = sub_000000014124E590(pLocal2, *pLocal10);
            sub_00000001413AF540(pLocal15, 0);
            sub_0000000142E88DC0(pLocal11);
        }
        int* pLocal16 = (int*)sub_000000014128CD30(pLocal2, *pLocal10);
        if (pLocal16)
            *pLocal16 = 0;
    }
    void* pLocal17 = sub_000000014113E670(nLocal4);
    Object_141146C30_1 tLocal18;
    sub_000000014113DB50(pArg1, &tLocal18, pLocal17, 1, 0);
    if (sub_000000014067AF70(&tLocal18))
    {
        void* pLocal19 = sub_000000014128E460(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        if (pLocal19)
            sub_00000001414407F0(pLocal19, &tLocal18);
        Object_141146C30_2* pLocal20 = (Object_141146C30_2*)sub_000000014128CEC0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        if (pLocal20)
        {
            Object_1414471D0_1* pLocal21 = (Object_1414471D0_1*)sub_000000014128E540(pLocal2, nLocal4);
            if (pLocal21)
            {
                sub_00000001414471D0(pLocal21, &pLocal20->n00);
                sub_00000001414471D0(pLocal21, &pLocal20->n88);
            }
        }
        void* pLocal22 = sub_000000014113E670(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        void* pLocal23;
        sub_00000001412A2F30(&pLocal23, &pLocal22);
        Object_141146C30_3* pLocal24 = (Object_141146C30_3*)sub_00000001413AE380(sub_000000014067B010(&tLocal18));
        sub_00000001413A0520(&pLocal23, (void**)(&pLocal24->n58));
        sub_00000001413A0520(&pLocal23, (void**)(&pLocal24->n40));
        sub_00000001413A0520(&pLocal23, (void**)(&pLocal24->n48));
        sub_00000001413A0520(&pLocal23, (void**)(&pLocal24->n50));
    }
    Object_1414411F0* pLocal25 = (Object_1414411F0*)sub_000000014105EBC0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal25)
        sub_00000001414411F0(pLocal25, pArg2);
    sub_00000001412702E0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    sub_00000001412703A0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    sub_0000000141270040(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    sub_00000001412700A0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    bool bLocal26 = true;
    sub_0000000140679190(&tLocal18);
    sub_0000000140679190(pArg2);
    return bLocal26;
}
