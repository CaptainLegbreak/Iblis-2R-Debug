// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct Object_140CC8240_1;
struct Object_140E7F720;
struct ROOM;
struct UNIT;
struct Object_140EF1360;
#pragma pack(push, 1)
struct Object_140EF1360
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short _unk0x06;
};
#pragma pack(pop)

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_0000000140C77B90(void*, void*);   // 0x0000000140C77B90
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140CC8240(void*, void*, Object_140CC8240_1*);   // 0x0000000140CC8240
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E0A070(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E0A070
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E0A8A0(D2GameStrc*, void*, void*);   // 0x0000000140E0A8A0
int sub_0000000140E0A960(D2GameStrc*, void*, UNIT**);   // 0x0000000140E0A960
void sub_0000000140E0AA20(void*, void*, void*);   // 0x0000000140E0AA20
void sub_0000000140E0B1C0(D2GameStrc*, void*, void*);   // 0x0000000140E0B1C0
int sub_0000000140E0C5E0(D2GameStrc*, void*);   // 0x0000000140E0C5E0
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0

// one object in the frame
struct Group_140EF1360_9
{
    void* pLocal9;
    Object_140EF1360 tLocal10;
};

// 0x0000000140EF1360
void AITHINK_Fn131_Wussie(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140E0A960((D2GameStrc*)pArg1, pArg2, (UNIT**)(&pLocal1)))
    {
        int nLocal3;
        int nLocal4;
        if (pLocal1 && (sub_0000000140E0C5E0((D2GameStrc*)pArg1, pArg2) || (nLocal3 = UnitGetGameY((UNIT*)pLocal1), nLocal4 = UnitGetGameX((UNIT*)pLocal1), (unsigned int)sub_0000000140E900A0((UNIT*)pArg2, nLocal4, nLocal3) < 4)))
        {
            sub_0000000140E0A8A0((D2GameStrc*)pArg1, 0, pArg2);
            sub_00000001409E87A0((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2));
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
            int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x15A6);
            int nLocal6 = UnitGetType((UNIT*)pArg2);
            void* pLocal7 = UnitGetRoom((UNIT*)pArg2);
            sub_000000014090CBB0((ROOM*)pLocal7, nLocal6, nLocal5);
            UNITS_FreeCollisionPath((UNIT*)pArg2);
            UNITROOM_RemoveUnitFromRoom((UNIT*)pArg2);
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pArg2);
            return;
        }
        else
        {
            if (pLocal1)
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < 70)
                {
                    sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, 7);
                }
                else
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < 10)
                    {
                        sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 4);
                    }
                    else
                    {
                        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
                    }
                }
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
            }
            return;
        }
    }
    int nLocal8 = 0;
    Group_140EF1360_9 tGroup9;
    tGroup9.pLocal9 = sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal8));
    if (tGroup9.pLocal9 && !UnitGetType((UNIT*)tGroup9.pLocal9))
    {
        if (sub_0000000140E0A070((D2GameStrc*)pArg1, (UNIT*)tGroup9.pLocal9, (UNIT*)pArg2))
        {
            sub_0000000140E0AA20(pArg1, tGroup9.pLocal9, pArg2);
            if (UnitGetTargetListNo((UNIT*)pArg2) == 11)
            {
                sub_0000000140E7F720((Object_140E7F720*)pArg1, (UNIT*)pArg2, 0, 8);
            }
        }
        else
        {
            sub_0000000140E0B1C0((D2GameStrc*)pArg1, tGroup9.pLocal9, pArg2);
            if (sub_0000000140491090((D2SeedStrc*)pLocal2, 1000) < 100)
            {
                tGroup9.tLocal10.n00 = 138;
                tGroup9.tLocal10.n01 = 1;
                tGroup9.tLocal10.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x15DB);
                sub_0000000140C77B90(UnitGetClient((UNIT*)tGroup9.pLocal9), &tGroup9.tLocal10);
            }
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
}
