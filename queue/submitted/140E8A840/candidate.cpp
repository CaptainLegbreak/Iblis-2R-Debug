// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140E8A840;
struct Object_140E8A840_1;
struct ROOM;
struct UNIT;
struct Object_140E8A840_1
{
    void* p00;                              // 0x00
    Object_1409F7650* p08;                  // 0x08
};
struct Object_140E8A840
{
    void* _unk0x00[1];
    UNIT* p08;                              // 0x08
    void* _unk0x10[4];
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A2890(void*, void*, int);   // 0x00000001409A2890
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140E84BA0(void*);   // 0x0000000140E84BA0
void sub_0000000140F43D80(void*, void*, void*, int);   // 0x0000000140F43D80
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140E8A840
int sub_0000000140E8A840(Object_140E8A840_1* pArg1)
{
    Object_140E8A840 tLocal1;
    memcpy(&tLocal1, (const void*)pArg1, 40);
    void* pLocal2;
    UNITS_GetCoords(pArg1->p08, (Object_1409F7650_1*)(&pLocal2));
    ROOM* pLocal3 = UnitGetRoom((UNIT*)pArg1->p08);
    UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal3);
    while (pLocal4)
    {
        int nLocal5 = UnitGetType(pLocal4);
        unsigned int nLocal6 = UnitGetMode((UNIT const*)pLocal4);
        if ((void*)pLocal4 == (void*)pArg1->p08 || nLocal5 == 5)
        {
            pLocal4 = sub_00000001409F4150(pLocal4);
            continue;
        }
        if (nLocal5 == 0)
        {
            if (nLocal6 != 17 && sub_00000001409A2890(pLocal4, &pLocal2, 3))
                sub_0000000140F43D80(pArg1->p00, pArg1->p08, pLocal4, 0);
        }
        else if (nLocal5 == 1)
        {
            if (nLocal6 != 12 && sub_00000001409A2890(pLocal4, &pLocal2, 3))
                sub_0000000140F43D80(pArg1->p00, pArg1->p08, pLocal4, 0);
        }
        else if (nLocal5 == 2 && UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xAD5) == 11 && !UnitGetMode((UNIT const*)pLocal4) && sub_00000001409A26A0((UNIT*)pArg1->p08, pLocal4) <= 2)
        {
            tLocal1.p08 = pLocal4;
            sub_0000000140E84BA0(&tLocal1);
        }
        pLocal4 = sub_00000001409F4150(pLocal4);
    }
    return 0;
}
