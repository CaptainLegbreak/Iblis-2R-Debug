// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140356B90;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14158E890_2;
struct Object_1415B0A30;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_140FB7240;
struct Object_140FB7240_1;
struct Object_140FB7240_2;
struct Object_140FB7240_3;
struct Object_140FB7240_4;
struct Object_140FB7240_5;
struct Object_140FB7240_6;
struct Object_140FB7240_7;
struct Object_140FB7240_8;
struct Object_140FB7240_9;
struct Object_140FB7240_10;
struct Object_140FB7240_11;
struct Object_140FB7240
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140FB7240_1
{
    char _unk0x00[0x2B4];
    int n2B4;                           // 0x2B4
    char _unk0x2B8[0x23F0];
    Object_140FB7240_7* p26A8;          // 0x26A8
    int n26B0;                          // 0x26B0
};
struct Object_140FB7240_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x17];
    int nB0;                            // 0xB0
    float fB4;                          // 0xB4
};
struct Object_140FB7240_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140FB7240_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140FB7240_5
{
    void* _unk0x00[2];
};
struct Object_140FB7240_6
{
    void* _unk0x00[2];
};
struct Object_140FB7240_8
{
    void* p00;                          // 0x00
    char _unk0x08[0xB0];
};
struct Object_140FB7240_7
{
    char _unk0x00[0xB0];
    Object_140FB7240_8 aB0[1];
};
struct Object_140FB7240_9
{
    void* _unk0x00[17];
};
struct Object_140FB7240_10
{
    long long _unk0x00[36];
};
struct Object_140FB7240_11 : Object_140FB7240_9
{
    char _more[8];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140355A80(Object_140355A80*, Object_140FB7240_9, Object_140FB7240_9);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
Object_140FB7240_11 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000140FB7240
void sub_0000000140FB7240(Object_140FB7240_1* pArg1)
{
    Object_140FB7240 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    if (pArg1->n2B4 < pArg1->n26B0)
    {
        void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"TooltipTile");
        if (pLocal2)
        {
            ((Object_1415B0AE0*)pLocal2)->sub_00000001415B0AE0((void**)(&((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n28));
            Object_140FB7240_3 tLocal3;
            tLocal3.n00 = 0;
            void* pLocal4;
            tLocal3.n04 = ((Object_140FB7240_4*)sub_000000014069E4D0(pLocal2, &pLocal4))->n04;
            void* pLocal6;
            void* pLocal5 = sub_00000001403576C0((Object_1403576C0_1*)sub_0000000140728570(pLocal2, &pLocal6), (Object_1403576C0_2*)(&tLocal3));
            *(long long*)((char*)&tLocal1 + 0) = (long long)pLocal5;
        }
        void* pLocal7 = sub_000000014069D660(pArg1, (void*)"Title");
        if (pLocal7)
        {
            void* pLocal8 = &((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n30;
            Object_140FB7240_5 tLocal9;
            ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal9);
        }
        void* pLocal10 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"TutorialTextTile");
        if (pLocal10)
        {
            sub_00000001415B0A30((Object_1415B0A30*)pLocal10, &((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n58);
            ((Object_1415B0AE0*)pLocal10)->sub_00000001415B0AE0((void**)(&tLocal1));
        }
        void* pLocal11 = sub_000000014069D660(pArg1, (void*)"TutorialTextDescription");
        if (pLocal11)
        {
            void* pLocal12 = &((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n68;
            Object_140FB7240_6 tLocal13;
            ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tLocal13);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal13);
        }
        void* pLocal14 = sub_00000001406A2C30(pArg1, (void*)"Confirm");
        if (pLocal14)
        {
            ((Object_1415B0AE0*)pLocal14)->sub_00000001415B0AE0((void**)(&((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n90));
        }
        void* pLocal15 = sub_00000001406A2C30(pArg1, (void*)"Dismiss");
        if (pLocal15)
        {
            ((Object_1415B0AE0*)pLocal15)->sub_00000001415B0AE0((void**)(&((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].n98));
        }
        void* pLocal16 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"background");
        if (pLocal16 && ((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].fB4 >= 0.0f)
        {
            sub_0000000140FB8DD0(pLocal16, *(void**)&((Object_140FB7240_2*)pArg1->p26A8)[pArg1->n2B4].nB0);
        }
        return;
    }
    Object_140FB7240_10 tLocal18;
    void* pLocal17 = sub_0000000140355A80((Object_140355A80*)(&tLocal18), Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10));
    void* pLocal19 = sub_0000000140699950(pArg1);
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal17, pLocal19));
    sub_0000000140356B90((Object_140356B90*)(&tLocal18));
}
