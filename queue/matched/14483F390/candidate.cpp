// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483F390;
struct Object_14483F390_1;
struct Object_14483F390_2;
struct Object_14483F390_3;
struct Object_14483F390_4;
struct Object_14483F390_5;
struct Object_14483F390_6;
struct Object_14483F390_7;
struct Object_144A52A50;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct sub_000000014B8966A0_Static;
struct Object_14483F390_7
{
    char _unk0x00[0x28];
};
struct Object_14483F390_6
{
    char _unk0x00[0x28];
};
struct Object_14483F390_5
{
    char _unk0x00[0x20];
};
struct Object_14483F390_4
{
    char _unk0x00[0x50];
};
struct Object_14483F390_3
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};
struct Object_14483F390_2
{
    char _unk0x00[0x10];
};
struct Object_14483F390_1
{
    void* _unk0x00[3];
};
struct Object_14483F390
{
    void* _unk0x00[3];
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct sub_000000014B8966A0_Static
{
    sub_000000014B8966A0_Static(int);   // 0x0000000144A58DA0
    ~sub_000000014B8966A0_Static();   // 0x0000000144BC1930
    void* _unk0x00[6];
};

void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
int sub_0000000143D4C4D0(void*);   // 0x0000000143D4C4D0
int sub_0000000143D4C6F0(void*);   // 0x0000000143D4C6F0
bool sub_0000000143D4C850(void*);   // 0x0000000143D4C850
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
int sub_0000000143D4D230(void*);   // 0x0000000143D4D230
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_00000001448375A0(void*);   // 0x00000001448375A0
bool sub_000000014483B2E0(void*);   // 0x000000014483B2E0
void sub_000000014483B720(void*, void*);   // 0x000000014483B720
void sub_000000014483E2D0(void*, void*, void*);   // 0x000000014483E2D0
void sub_000000014483E320(void*, void*, void*);   // 0x000000014483E320
void* sub_0000000144840050(void*, void*, unsigned char, void*);   // 0x0000000144840050
void* sub_0000000144842FA0(void*, void*, void*);   // 0x0000000144842FA0
void sub_0000000144854A20(void*);   // 0x0000000144854A20
void* sub_0000000144855330(void*);   // 0x0000000144855330
void* sub_000000014485E3C0(void*);   // 0x000000014485E3C0
void* sub_000000014485F040(void*);   // 0x000000014485F040
void* sub_000000014485F080(void*);   // 0x000000014485F080
void* sub_0000000144860780(void*);   // 0x0000000144860780
void* sub_0000000144860800(void*, int);   // 0x0000000144860800
int sub_0000000144860840(void*);   // 0x0000000144860840
bool sub_0000000144861400(void*);   // 0x0000000144861400
bool sub_0000000144861450(void*);   // 0x0000000144861450
int sub_0000000144861960(void*);   // 0x0000000144861960
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
void sub_0000000144A52A50(Object_144A52A50*, void*);   // 0x0000000144A52A50
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440
bool sub_0000000144A594D0(void*, void*);   // 0x0000000144A594D0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014483F390
void sub_000000014483F390(Object_14483F390_3* pArg1, void* pArg2)
{
    Object_14483F390 tLocal1;
    sub_00000001448375A0(&tLocal1);
    Object_14483F390_1 tLocal2;
    sub_00000001448375A0(&tLocal2);
    static sub_000000014B8966A0_Static s_t14B8966A0(8);
    unsigned char nLocal3 = 0;
    Object_14483F390_2 tLocal4;
    sub_0000000143DA7BB0(&tLocal4);
    void* pLocal5 = sub_0000000144840050(pArg1, sub_000000014485F080(pArg2), 1, &tLocal4);
    LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x473, (char const*)"BEGIN: Presence Fields In Merge Presence State");
    for (int nLocal6 = 0; nLocal6 < sub_0000000144860840(pArg2); ++nLocal6)
    {
        void* pLocal7 = sub_0000000144860800(pArg2, nLocal6);
        void* pLocal8 = sub_0000000143D4CF40(sub_0000000144860780(pLocal7));
        if (!sub_0000000144861960(pLocal7))
        {
            sub_000000014483B720(&tLocal1, sub_0000000144860780(pLocal7));
            if (pLocal5 && sub_0000000144A58B00(&s_t14B8966A0, pLocal8))
            {
                sub_0000000144A59440(pLocal5, sub_0000000144860780(pLocal7));
                nLocal3 = 1;
            }
        }
        else if (sub_0000000144861960(pLocal7) == 1)
        {
            sub_000000014483B720(&tLocal2, sub_0000000144860780(pLocal7));
            if (pLocal5 && sub_0000000144A58B00(&s_t14B8966A0, pLocal8))
            {
                sub_0000000144A594D0(pLocal5, pLocal8);
                nLocal3 = 1;
            }
        }
        if (sub_0000000144861400(pLocal7) && sub_0000000144861450(pLocal7) && sub_0000000143D4C850(sub_0000000144860780(pLocal7)))
        {
            int nLocal9 = sub_0000000143D4C4D0(sub_0000000143D4CF40(sub_0000000144860780(pLocal7)));
            int nLocal10 = sub_0000000143D4C6F0(sub_0000000143D4CF40(sub_0000000144860780(pLocal7)));
            int nLocal11 = sub_0000000143D4D230(sub_0000000143D4CF40(sub_0000000144860780(pLocal7)));
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x492, (char const*)"FIELD %s: %u %u %u", !sub_0000000144861960(pLocal7) ? (void*)"SET" : sub_0000000144861960(pLocal7) == 1 ? (void*)"CLEAR" : (void*)"UNKNOWN OPERATION", nLocal11, nLocal10, nLocal9);
        }
        else
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x496, (char const*)"FIELD: Has Field: %s | Has Operation: %s", sub_0000000144861400(pLocal7) ? (void*)"true" : (void*)"false", sub_0000000144861450(pLocal7) ? (void*)"true" : (void*)"false");
    }
    LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x499, (char const*)"END: Presence Fields In Merge Presence State");
    sub_00000001416FDD60(&tLocal4);
    bgs::protocol::account::v1::GameAccountHandle tLocal12;
    if (sub_0000000144A273B0(sub_000000014485F080(pArg2), &tLocal12))
    {
        if (nLocal3)
        {
            Object_14483F390_4 tLocal13;
            sub_0000000144842FA0(&tLocal13, &pArg1->nA0, &tLocal12);
            Object_144A52A50* pLocal14 = (Object_144A52A50*)sub_0000000144855330(&pArg1->n98);
            sub_0000000144A52A50(pLocal14, &tLocal13);
            sub_0000000144854A20(&tLocal13);
        }
        if (!sub_000000014483B2E0(&tLocal1))
            sub_000000014483E320(pArg1, &tLocal12, &tLocal1);
        if (!sub_000000014483B2E0(&tLocal2))
            sub_000000014483E320(pArg1, &tLocal12, &tLocal2);
    }
    else
    {
        Object_14483F390_5 tLocal15;
        sub_0000000144B4B120(&tLocal15);
        if (sub_0000000144A27210(sub_000000014485F080(pArg2), &tLocal15))
        {
            if (!sub_000000014483B2E0(&tLocal1))
                sub_000000014483E2D0(pArg1, &tLocal15, &tLocal1);
            if (!sub_000000014483B2E0(&tLocal2))
                sub_000000014483E2D0(pArg1, &tLocal15, &tLocal2);
        }
        sub_0000000144B4B170(&tLocal15);
    }
    LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4C2, (char const*)"BEGIN: Presence Fields After Notification");
    Object_14483F390* pLocal16 = &tLocal1;
    Object_14483F390_6* pLocal17 = (Object_14483F390_6*)sub_000000014485E3C0(pLocal16);
    for (Object_14483F390_6* pLocal18 = (Object_14483F390_6*)sub_000000014485F040(pLocal16); pLocal17 != pLocal18; ++pLocal17)
    {
        Object_14483F390_6* pLocal19 = pLocal17;
        if (!sub_0000000143D4C850(pLocal19))
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4C7, (char const*)"FIELD SET: No Key");
        else
        {
            int nLocal20 = sub_0000000143D4C4D0(sub_0000000143D4CF40(pLocal19));
            int nLocal21 = sub_0000000143D4C6F0(sub_0000000143D4CF40(pLocal19));
            int nLocal22 = sub_0000000143D4D230(sub_0000000143D4CF40(pLocal19));
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4CB, (char const*)"FIELD SET: %u %u %u", nLocal22, nLocal21, nLocal20);
        }
    }
    Object_14483F390_1* pLocal23 = &tLocal2;
    Object_14483F390_7* pLocal24 = (Object_14483F390_7*)sub_000000014485E3C0(pLocal23);
    for (Object_14483F390_7* pLocal25 = (Object_14483F390_7*)sub_000000014485F040(pLocal23); pLocal24 != pLocal25; ++pLocal24)
    {
        Object_14483F390_7* pLocal26 = pLocal24;
        if (!sub_0000000143D4C850(pLocal26))
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4D2, (char const*)"FIELD CLEAR: No Key");
        else
        {
            int nLocal27 = sub_0000000143D4C4D0(sub_0000000143D4CF40(pLocal26));
            int nLocal28 = sub_0000000143D4C6F0(sub_0000000143D4CF40(pLocal26));
            int nLocal29 = sub_0000000143D4D230(sub_0000000143D4CF40(pLocal26));
            LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4D6, (char const*)"FIELD CLEAR: %u %u %u", nLocal29, nLocal28, nLocal27);
        }
    }
    LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x4D9, (char const*)"END: Presence Fields After Notification");
    sub_0000000144B4C600(&tLocal12);
    sub_0000000143C9A1B0(&tLocal2);
    sub_0000000143C9A1B0(&tLocal1);
}
