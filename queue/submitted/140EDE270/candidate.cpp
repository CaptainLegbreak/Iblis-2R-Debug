// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2GameStrc D2GameStrc;
typedef struct Object_140EDE270 Object_140EDE270;
typedef struct Object_140EDE270_1 Object_140EDE270_1;
typedef struct Object_140EE2FB0 Object_140EE2FB0;
typedef struct UNIT UNIT;
struct Object_140EDE270_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EDE270
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140E0C820(void*, void*);   // 0x0000000140E0C820
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int sub_0000000140E9FE70(void*, void*);   // 0x0000000140E9FE70
int sub_0000000140E9FEE0(void*);   // 0x0000000140E9FEE0
void sub_0000000140E9FF20(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140E9FF20
bool sub_0000000140EE2000(void*, void*, void*);   // 0x0000000140EE2000
bool sub_0000000140EE21A0(void*, void*, void*);   // 0x0000000140EE21A0
bool sub_0000000140EE2520(void*, void*, void*);   // 0x0000000140EE2520
bool sub_0000000140EE2FB0(void*, UNIT*, Object_140EE2FB0**);   // 0x0000000140EE2FB0
int sub_0000000140F0FA20(void*, void*, void*);   // 0x0000000140F0FA20
void sub_0000000140F0FD60(void*, void*);   // 0x0000000140F0FD60
int sub_0000000140F30020(void*);   // 0x0000000140F30020
void sub_0000000140F30080(void*);   // 0x0000000140F30080
int sub_0000000140F30160(void*, void*);   // 0x0000000140F30160
void sub_0000000140F301E0(void*);   // 0x0000000140F301E0

// 0x0000000140EDE270
void sub_0000000140EDE270(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_140EDE270* pLocal1;
    Object_140EDE270_1 tLocal2;
    int nLocal3;
    int nLocal4;
    short nLocal5;
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3))
    {
        nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x134B);
        switch (nLocal5)
        {
        case 265:
            if (sub_0000000140F0FA20(pArg1, pArg2, &tLocal2))
            {
                if ((unsigned int)sub_0000000140E900A0(pArg2, tLocal2.n00, tLocal2.n04) > 2)
                {
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal2.n00, tLocal2.n04);
                    break;
                }
                else
                    sub_0000000140F0FD60(pArg1, pArg2);
            }
            goto Label33;
        case 201:
            if (!sub_0000000140E9FEE0(pArg1))
            {
                sub_0000000140CC9980(pArg1, pArg2, 40);
                break;
            }
            sub_0000000140E9FF20(pArg1, pArg2, &nLocal3, &nLocal4);
            if (nLocal4 != 0)
                sub_0000000140CC9980(pArg1, pArg2, 20);
            if (nLocal3 == 0)
                break;
            if (sub_0000000140E9FE70(pArg1, pArg2))
            {
                pLocal1 = (Object_140EDE270*)sub_0000000140CC51D0(pArg1, pArg2, 7, 0);
                if (pLocal1)
                {
                    pLocal1->n14 = UnitGetGameX(pArg2) + 9;
                    pLocal1->n18 = UnitGetGameY(pArg2);
                    sub_0000000140CC9980(pArg1, pArg2, 50);
                    break;
                }
            }
            goto Label33;
        case 254:
            if (sub_0000000140F30020(pArg1))
            {
                sub_0000000140CC97A0(pArg1, pArg2, 8, 0, 0);
                sub_0000000140F30080(pArg1);
                break;
            }
            goto Label33;
        case 255:
            if (sub_0000000140F30160(pArg1, &tLocal2))
            {
                if ((unsigned int)sub_0000000140E900A0(pArg2, tLocal2.n00, tLocal2.n04) > 3)
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal2.n00, tLocal2.n04);
                else
                {
                    sub_0000000140CC97A0(pArg1, pArg2, 8, 0, 0);
                    sub_0000000140F301E0(pArg1);
                }
                break;
            }
            goto Label33;
        case 512:
            sub_0000000140E0C820(pArg1, pArg2);
        default:
        Label33:
            if (!sub_0000000140EE21A0(pArg1, pArg2, pArg3) && !sub_0000000140EE2520(pArg1, pArg2, pArg3) && !sub_0000000140EE2FB0(pArg1, pArg2, (Object_140EE2FB0**)pArg3))
                sub_0000000140CC9980(pArg1, pArg2, 8);
        }
    }
}
