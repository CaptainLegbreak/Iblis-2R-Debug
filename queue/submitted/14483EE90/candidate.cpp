// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483EE90;
struct Object_14483EE90_1;
struct Object_14483EE90_2;
struct Object_14483EE90_2
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
};
struct Object_14483EE90_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14483EE90
{
    void* _unk0x00[3];
};

float sub_00000001430A4980(void*);   // 0x00000001430A4980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D4C4D0(void*);   // 0x0000000143D4C4D0
int sub_0000000143D4C6F0(void*);   // 0x0000000143D4C6F0
bool sub_0000000143D4C850(void*);   // 0x0000000143D4C850
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
int sub_0000000143D4D230(void*);   // 0x0000000143D4D230
void* sub_000000014483E370(void*, void*);   // 0x000000014483E370
void sub_000000014483F390(void*, void*);   // 0x000000014483F390
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
bool sub_0000000144854E30(void*, void*);   // 0x0000000144854E30
bool sub_0000000144854E80(void*, void*);   // 0x0000000144854E80
void* sub_00000001448553B0(void*);   // 0x00000001448553B0
void* sub_00000001448553D0(void*);   // 0x00000001448553D0
void* sub_0000000144855540(void*);   // 0x0000000144855540
void* sub_0000000144855570(void*);   // 0x0000000144855570
void* sub_000000014485DE80(void*, void*);   // 0x000000014485DE80
void* sub_000000014485DED0(void*, void*);   // 0x000000014485DED0
void* sub_000000014485EC90(void*, void*);   // 0x000000014485EC90
void* sub_000000014485ED00(void*, void*);   // 0x000000014485ED00
void* sub_000000014485F080(void*);   // 0x000000014485F080
void* sub_0000000144860780(void*);   // 0x0000000144860780
void* sub_00000001448607E0(void*);   // 0x00000001448607E0
int sub_0000000144860840(void*);   // 0x0000000144860840
bool sub_00000001448613B0(void*);   // 0x00000001448613B0
bool sub_0000000144861400(void*);   // 0x0000000144861400
bool sub_0000000144861450(void*);   // 0x0000000144861450
int sub_0000000144861960(void*);   // 0x0000000144861960
void* sub_0000000144862AF0(void*);   // 0x0000000144862AF0

// 0x000000014483EE90
void sub_000000014483EE90(Object_14483EE90_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144862AF0(pArg2);
    void* pLocal2;
    sub_000000014485DED0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_000000014485ED00(pLocal1, &pLocal3);
    for (; sub_0000000144854E80(&pLocal2, &pLocal3); sub_0000000144855570(&pLocal2))
    {
        void* pLocal4 = sub_00000001448553D0(&pLocal2);
        if (!sub_00000001448613B0(pLocal4) || !sub_0000000144860840(pLocal4))
        {
            LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x42D, (char const*)"_OnPresenceSubscribed received no fields");
            continue;
        }
        Object_14483EE90 tLocal5;
        sub_0000000144852D70(&tLocal5, &pArg1->n48);
        Object_14483EE90_2* pLocal6 = (Object_14483EE90_2*)sub_000000014483E370(pArg1, sub_000000014485F080(pLocal4));
        if (pLocal6)
            pLocal6->n31 = 1;
        sub_00000001430A4980(&tLocal5);
        LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x43A, (char const*)"BEGIN: Presence Fields For Subscribe Notification");
        void* pLocal7 = sub_00000001448607E0(pLocal4);
        void* pLocal8;
        sub_000000014485DE80(pLocal7, &pLocal8);
        void* pLocal9;
        sub_000000014485EC90(pLocal7, &pLocal9);
        for (; sub_0000000144854E30(&pLocal8, &pLocal9); sub_0000000144855540(&pLocal8))
        {
            void* pLocal10 = sub_00000001448553B0(&pLocal8);
            if (sub_0000000144861400(pLocal10) && sub_0000000144861450(pLocal10) && sub_0000000143D4C850(sub_0000000144860780(pLocal10)))
            {
                int nLocal11 = sub_0000000143D4C4D0(sub_0000000143D4CF40(sub_0000000144860780(pLocal10)));
                int nLocal12 = sub_0000000143D4C6F0(sub_0000000143D4CF40(sub_0000000144860780(pLocal10)));
                int nLocal13 = sub_0000000143D4D230(sub_0000000143D4CF40(sub_0000000144860780(pLocal10)));
                LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x440, (char const*)"FIELD %s: %u %u %u", !sub_0000000144861960(pLocal10) ? (void*)"SET" : sub_0000000144861960(pLocal10) == 1 ? (void*)"CLEAR" : (void*)"UNKNOWN OPERATION", nLocal13, nLocal12, nLocal11);
            }
            else
                LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x444, (char const*)"FIELD: Has Field: %s | Has Operation: %s", sub_0000000144861400(pLocal10) ? (void*)"true" : (void*)"false", sub_0000000144861450(pLocal10) ? (void*)"true" : (void*)"false");
        }
        LogWrite((char const*)"Presence Field", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x447, (char const*)"END: Presence Fields For Subscribe Notification");
        sub_000000014483F390(pArg1, pLocal4);
    }
}
