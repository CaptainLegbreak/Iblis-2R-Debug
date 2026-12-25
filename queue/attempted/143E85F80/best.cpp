// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_143C190A0;
struct Object_143C191D0;
struct Object_143C19740;
struct Object_143C197C0;
struct ROOM;
struct UNIT;
struct Object_143E85F80;
struct Object_143E85F80_1;
struct Object_143E85F80_2;
struct Object_143E85F80_3;
struct Object_143E85F80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143E85F80_1
{
    int n00;                            // 0x00
};
struct Object_143E85F80_2
{
    char _unk0x00[0x5C];
    E8 n5C;                             // 0x5C
    char _unk0x5D[0x3];
    int n60;                            // 0x60
};
struct Object_143E85F80_3
{
    char _unk0x00[0x647];
    unsigned char n647;                 // 0x647
};
struct Interface_143E85F80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
extern int g_000000014A890FD4;   // 0x000000014A890FD4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014037A490(void*, void*);   // 0x000000014037A490
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
long long sub_000000014038F990(char*);   // 0x000000014038F990
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* sub_00000001404BA630();   // 0x00000001404BA630
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090C7F0(void*);   // 0x000000014090C7F0
// iblis: differs the caller takes 8 bytes
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410A5710(void*, void*, UNIT*, unsigned char);   // 0x00000001410A5710
namespace UISystem { 
bool InFrontEnd();   // 0x000000014158F9C0
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C18C30(void*);   // 0x0000000143C18C30
void sub_0000000143C190A0(Object_143C190A0*, unsigned char);   // 0x0000000143C190A0
void sub_0000000143C190E0(void*, int);   // 0x0000000143C190E0
void sub_0000000143C191D0(Object_143C191D0*, int);   // 0x0000000143C191D0
void sub_0000000143C19700(void*, int);   // 0x0000000143C19700
void sub_0000000143C19740(Object_143C19740*, unsigned char);   // 0x0000000143C19740
void sub_0000000143C19780(void*, unsigned char);   // 0x0000000143C19780
void sub_0000000143C197C0(Object_143C197C0*, unsigned char);   // 0x0000000143C197C0
void sub_0000000143C198B0(void*, int);   // 0x0000000143C198B0
void sub_0000000143C198F0(void*, int);   // 0x0000000143C198F0
void sub_0000000143E8C430(void*, void*);   // 0x0000000143E8C430
bool sub_0000000143E8D600(void***, int);   // 0x0000000143E8D600
void sub_0000000143E90530(void*, void*);   // 0x0000000143E90530
void* sub_0000000143E90A00(void*, void*);   // 0x0000000143E90A00
void* sub_0000000143E90AB0(void*, void*);   // 0x0000000143E90AB0
void sub_0000000143E90F60(void*, void*);   // 0x0000000143E90F60

// 0x0000000143E85F80
void sub_0000000143E85F80(void* pArg1)
{
    Object_143E85F80_3* pLocal1 = (Object_143E85F80_3*)GetGlobalInitParams();
    ((Interface_143E85F80*)pArg1)->vf3();
    unsigned char nLocal2 = !UISystem::InFrontEnd() && !sub_000000014037A490(g_0000000149D2C138, 0) ? false : true;
    sub_0000000143C19740((Object_143C19740*)pArg1, nLocal2);
    if (!nLocal2)
    {
        void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
        int nLocal4 = 0;
        if (pLocal3)
        {
            void* pLocal5 = UnitGetRoom((UNIT*)pLocal3);
            if (pLocal5)
            {
                nLocal4 = RoomGetLevelID(pLocal5);
                void* pLocal6 = sub_000000014090C7F0(pLocal5);
                if (pLocal6)
                {
                    sub_0000000143E90F60(pArg1, pLocal6);
                }
            }
            else
            {
                LogWrite("\"TelemetryEncoder\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 493, "Failed to get current room from player unit for game state message");
            }
            sub_0000000143C198B0(pArg1, UnitGetGameX((UNIT*)pLocal3));
            sub_0000000143C198F0(pArg1, UnitGetGameY((UNIT*)pLocal3));
            void* pLocal7 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
            void* pLocal8;
            sub_00000001410A5710(pLocal7, &pLocal8, (UNIT*)pLocal3, 0);
            if (sub_00000001404B6740(&pLocal8))
            {
                sub_0000000143E90530(pArg1, sub_000000014033DC20(&((Object_143E85F80*)sub_00000001403888E0(&pLocal8))->n08));
            }
            sub_0000000140386E50(&pLocal8);
        }
        else
        {
            LogWrite("\"TelemetryEncoder\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 507, "Failed to get player unit for game state message");
        }
        void* pLocal9 = sub_0000000143C18C30(pArg1);
        sub_0000000143C19700(pLocal9, nLocal4);
        sub_0000000143C191D0((Object_143C191D0*)pArg1, g_0000000149D2BAA0 ? ((Object_143E85F80_1*)g_0000000149D2BAA0)->n00 : 0);
        sub_0000000143C19780(pArg1, ((Object_143E85F80_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C != (E8)1 ? true : false);
        sub_0000000143C197C0((Object_143C197C0*)pArg1, ((Object_143E85F80_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n60 & 64 ? true : false);
        switch (g_000000014A890FD4)
        {
        case 0:
            sub_0000000143E90AB0(pArg1, (void*)"single_player");
            break;
        case 1:
            sub_0000000143E90AB0(pArg1, (void*)"bnet");
            break;
        case 2:
            sub_0000000143E90AB0(pArg1, (void*)"tcpip");
            break;
        case 3:
            sub_0000000143E90AB0(pArg1, (void*)"bnet_open");
        }
        if (!pLocal1->n647)
        {
            sub_0000000143E90A00(pArg1, (void*)"normal");
        }
        else
        {
            if (pLocal1->n647 == 1)
            {
                sub_0000000143E90A00(pArg1, (void*)"nightmare");
            }
            else
            {
                if (pLocal1->n647 == 2)
                {
                    sub_0000000143E90A00(pArg1, (void*)"hell");
                }
            }
        }
        unsigned char nLocal10 = 0;
        int nLocal11 = 1;
        void* pLocal12 = sub_00000001404BA630();
        if (pLocal12)
        {
            void* pLocal13;
            sub_0000000143E8C430(&pLocal13, &pLocal12);
            if (sub_0000000143E8D600((void***)(&pLocal13), 40))
            {
                nLocal11 = 0;
                nLocal10 = 1;
            }
            else
            {
                if (sub_0000000143E8D600((void***)(&pLocal13), 28))
                {
                    nLocal11 = 5;
                }
                else
                {
                    if (sub_0000000143E8D600((void***)(&pLocal13), 23))
                    {
                        nLocal11 = 4;
                    }
                    else
                    {
                        if (sub_0000000143E8D600((void***)(&pLocal13), 15))
                        {
                            nLocal11 = 3;
                        }
                        else
                        {
                            if (sub_0000000143E8D600((void***)(&pLocal13), 7))
                            {
                                nLocal11 = 2;
                            }
                        }
                    }
                }
            }
            sub_0000000143C190A0((Object_143C190A0*)pArg1, nLocal10);
            sub_0000000143C190E0(pArg1, nLocal11);
        }
    }
}
