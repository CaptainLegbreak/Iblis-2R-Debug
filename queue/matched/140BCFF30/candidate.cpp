// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct D2GameStrc D2GameStrc;
typedef struct Object_1409F6C50 Object_1409F6C50;
typedef struct Object_1409F6DB0 Object_1409F6DB0;
typedef struct Object_140A6A180 Object_140A6A180;
typedef struct Object_140BCFD40_1 Object_140BCFD40_1;
typedef struct UNIT UNIT;
typedef struct Object_140BCFF30 Object_140BCFF30;
typedef struct Object_140BCFF30_1 Object_140BCFF30_1;
typedef struct Object_140BCFF30_2 Object_140BCFF30_2;
typedef struct Object_140BCFF30_3 Object_140BCFF30_3;
typedef struct Object_140BCFF30_4 Object_140BCFF30_4;
typedef struct Object_140BCFF30_5 Object_140BCFF30_5;
typedef struct Object_140BCFF30_6 Object_140BCFF30_6;
typedef struct Object_140BCFF30_7 Object_140BCFF30_7;
typedef struct Object_140BCFF30_8 Object_140BCFF30_8;
struct Object_140BCFF30
{
    int n00;                            // 0x00
};
struct Object_140BCFF30_1
{
    void* _unk0x00[3];
};
struct Object_140BCFF30_2
{
    void* _unk0x00[3];
};
struct Object_140BCFF30_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
};
struct Object_140BCFF30_4
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_5
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_6
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_7
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_8
{
    void* p00;                          // 0x00
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F6C50(Object_1409F6C50*, int);   // 0x00000001409F6C50
void sub_00000001409F6DB0(Object_1409F6DB0*, int);   // 0x00000001409F6DB0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* PLRSAVE_CreateItemFromSavedData(void*, Object_140BCFD40_1*);   // 0x0000000140BCFD40
void sub_0000000140BE0790(void*, void*);   // 0x0000000140BE0790
void* sub_0000000140BE0830(void*, void*, void*);   // 0x0000000140BE0830
void sub_0000000140BE0AA0(void*);   // 0x0000000140BE0AA0
void sub_0000000140BE1300(void*);   // 0x0000000140BE1300
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc*, UNIT*, int, int, bool);   // 0x0000000140C63EA0
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340

// 0x0000000140BCFF30
int PLRSAVE_CreateAndPlaceLegacyPlayerItem(void* pArg1, void* pArg2, Object_140BCFF30_3* pArg3, Object_140BCFF30_8* pArg4, Object_140BCFF30* pArg5)
{
    if (pArg5)
    {
        pArg5->n00 = 0;
    }
    void* pLocal9 = PLRSAVE_CreateItemFromSavedData(pArg1, (Object_140BCFD40_1*)pArg3);
    if (pLocal9 == 0)
    {
        return 12;
    }
    Object_140BCFF30_1 tLocal10;
    Object_140BCFF30_2 tLocal11;
    sub_0000000140BE0790(&tLocal10, sub_0000000140BE0830(&tLocal11, &pArg1, &pLocal9));
    switch (UnitGetMode((UNIT const*)pLocal9))
    {
    case 0:
    {
        sub_00000001409F6C50((Object_1409F6C50*)pLocal9, pArg3->n18);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal9, pArg3->n1C);
        sub_0000000140A3F3F0((UNIT*)pLocal9, 0);
        sub_0000000140A43DE0((UNIT*)pLocal9, pArg3->n30);
        void* pLocal12 = (void*)1;
        int nLocal13 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 280);
            Object_140BCFF30_4 tLocal14;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal14), pLocal9);
        if (ITEMMODE_EquipCursorItem(pArg2, &tLocal14, &nLocal13, (void*)1, 1) == 0)
        {
            int nLocal1 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal1;
        }
        goto L_BD0402;
    }
    case 1:
    {
        sub_00000001409F6C50((Object_1409F6C50*)pLocal9, pArg3->n00);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal9, 0);
        sub_0000000140A43DE0((UNIT*)pLocal9, 255);
        sub_0000000140A3F3F0((UNIT*)pLocal9, pArg3->n00);
        void* pLocal15 = (void*)1;
        int nLocal16 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 294);
            Object_140BCFF30_5 tLocal17;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal17), pLocal9);
        if (ITEMMODE_EquipCursorItem(pArg2, &tLocal17, &nLocal16, (void*)1, 0) == 0)
        {
            int nLocal2 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal2;
        }
        goto L_BD0402;
    }
    case 2:
    {
        sub_0000000140A43DE0((UNIT*)pLocal9, 255);
        sub_0000000140A3F3F0((UNIT*)pLocal9, 0);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal9, 0);
        sub_00000001409F6C50((Object_1409F6C50*)pLocal9, pArg3->n18);
        void* pLocal18 = (void*)1;
        int nLocal19 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 307);
            Object_140BCFF30_6 tLocal20;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal20), pLocal9);
        if (ITEMMODE_EquipCursorItem(pArg2, &tLocal20, &nLocal19, (void*)1, 0) == 0)
        {
            int nLocal3 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal3;
        }
        goto L_BD0402;
    }
    case 4:
    {
        sub_0000000140A3F3F0((UNIT*)pLocal9, 0);
        sub_0000000140A43DE0((UNIT*)pLocal9, 255);
        sub_00000001409F6C50((Object_1409F6C50*)pLocal9, 0);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal9, 0);
        void* pLocal21 = (void*)1;
        int nLocal22 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 320);
            Object_140BCFF30_7 tLocal23;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal23), pLocal9);
        if (ITEMMODE_EquipCursorItem(pArg2, &tLocal23, &nLocal22, (void*)1, 0) == 0)
        {
            int nLocal4 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal4;
        }
        goto L_BD0402;
    }
    case 6:
    {
        UNITS_ChangeAnimMode(pLocal9, 4);
        sub_00000001409F6C50((Object_1409F6C50*)pLocal9, 0);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal9, 0);
        sub_0000000140A3F3F0((UNIT*)pLocal9, 0);
        sub_0000000140A43DE0((UNIT*)pLocal9, 255);
        if (pArg4->p00 == 0)
        {
            int nLocal5 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal5;
        }
        int nLocal24 = UnitGetIdEx((UNIT*)pArg4->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 339);
        int nLocal25 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 339);
        void* pLocal26 = pArg1;
        if (ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pLocal26, (UNIT*)pArg2, nLocal25, nLocal24, 0) == 0)
        {
            int nLocal6 = 12;
            sub_0000000140BE0AA0(&tLocal10);
            return nLocal6;
        }
        goto L_BD0402;
    }
    case 3:
    case 5:
    default:
    {
        int nLocal7 = 12;
        sub_0000000140BE0AA0(&tLocal10);
        return nLocal7;
L_BD0402:;
        sub_0000000140BE1300(&tLocal10);
        if (pArg3->n01 > 0)
        {
            pArg4->p00 = pLocal9;
        }
        if (pArg5)
        {
            pArg5->n00 = pArg3->n01;
        }
        int nLocal8 = 0;
        sub_0000000140BE0AA0(&tLocal10);
        return nLocal8;
    }
    }
}
