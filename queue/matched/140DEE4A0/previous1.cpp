// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140DEE4A0;
struct Object_140DEE4A0_1;
struct Object_140DEE4A0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_140DEE4A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F5830(void*);   // 0x00000001409F5830
// iblis: differs the result is used here
void sub_0000000140C771D0(void*, UNIT*, unsigned short, unsigned int);   // 0x0000000140C771D0
void sub_0000000140C77360(void*, UNIT*, unsigned short, int, unsigned int);   // 0x0000000140C77360
void sub_0000000140C77510(void*, unsigned char, unsigned short, unsigned short, int, int, int, int, int, int);   // 0x0000000140C77510
// iblis: differs the caller passes 4 bytes
void sub_0000000140C775E0(D2ClientStrc*, unsigned char, int, unsigned short, int);   // 0x0000000140C775E0
void sub_0000000140C77CB0(D2ClientStrc*, unsigned char, int, unsigned char);   // 0x0000000140C77CB0
void sub_0000000140C77D20(void*, int, int, int, int, unsigned char, int, int, unsigned char);   // 0x0000000140C77D20
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
void sub_0000000140C79240(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int);   // 0x0000000140C79240
// iblis: differs the caller passes 4 bytes
void D2GAME_PACKETS_SendPacket0x23(void*, unsigned char, int, int, unsigned short, int);   // 0x0000000140C79430
void sub_0000000140C7ACA0(D2ClientStrc*, unsigned short);   // 0x0000000140C7ACA0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140DEE4A0
void SUNITMSG_SendQueuedMessages(Object_140DEE4A0* pArg1, void* pArg2)
{
    if (!pArg1->p168)
    {
        return;
    }
    Object_140DEE4A0_1* pLocal1 = (Object_140DEE4A0_1*)pArg1->p168;
    while (pLocal1)
    {
        switch ((int)pLocal1->n08)
        {
        case 153:
            SCMD_SendSkillUseOnUnit(pArg2, (unsigned char)UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x41D), pLocal1->n13, pLocal1->n14, pLocal1->n10, (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), (unsigned short)(*(unsigned char*)((char*)pLocal1 + 24)), pLocal1->n12, 1);
            break;
        case 154:
            SCMD_SendUnitActionAtPosition(pArg2, (unsigned char)UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x42D), *(unsigned short*)((char*)pLocal1 + 20), *(unsigned short*)((char*)pLocal1 + 22), pLocal1->n10, (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), (unsigned short)(*(unsigned char*)((char*)pLocal1 + 24)), pLocal1->n12, 1);
            break;
        case 158:
            sub_0000000140C771D0(pArg2, (UNIT*)pArg1, *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18);
            break;
        case 161:
            sub_0000000140C77360(pArg2, (UNIT*)pArg1, *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18, pLocal1->n1C);
            break;
        case 164:
            sub_0000000140C7ACA0((D2ClientStrc*)pArg2, pLocal1->n10);
            break;
        case 163:
            sub_0000000140C77510(pArg2, *(unsigned char*)((char*)pLocal1 + 16), *(unsigned short*)((char*)pLocal1 + 18), *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18, pLocal1->n1C, pLocal1->n20, pLocal1->n24, pLocal1->n28, pLocal1->n2C);
            break;
        case 171:
        {
            if (sub_00000001409F5830(pArg1))
            {
                break;
            }
            void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
            if (!pLocal2)
            {
                break;
            }
            if (!sub_0000000140C9D9E0(SUNIT_GetGameFromUnit((UNIT*)pLocal2), pLocal2, pArg1))
            {
                break;
            }
            sub_0000000140C77CB0((D2ClientStrc*)pArg2, *(unsigned char*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned char*)((char*)pLocal1 + 24));
            break;
        }
        case 173:
            sub_0000000140C77D20(pArg2, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x47B), UnitGetType((UNIT*)pArg1), *(int*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned char*)((char*)pLocal1 + 24), pLocal1->n1C, pLocal1->n20, *(unsigned char*)((char*)pLocal1 + 36));
            break;
        case 165:
            sub_0000000140C775E0((D2ClientStrc*)pArg2, *(unsigned char*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned short*)((char*)pLocal1 + 24), pLocal1->n1C);
            break;
        case 35:
            D2GAME_PACKETS_SendPacket0x23(pArg2, (unsigned char)UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x494), *(unsigned char*)((char*)pLocal1 + 22), *(unsigned short*)((char*)pLocal1 + 20), *(int*)((char*)pLocal1 + 16));
            break;
        case 33:
            sub_0000000140C79240((D2ClientStrc*)pArg2, (UNIT*)pArg1, pLocal1->n10, pLocal1->n12, pLocal1->n13);
        }
        pLocal1 = (Object_140DEE4A0_1*)pLocal1->p00;
    }
}
