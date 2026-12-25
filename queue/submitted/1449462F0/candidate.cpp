// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449462F0;
struct Object_1449462F0_1;
struct Object_1449462F0_2;
struct Object_1449462F0_3;
struct Object_1449462F0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1449462F0_2
{
    char _unk0x00[0x50];
};
struct Object_1449462F0_1
{
    char _unk0x00[0x20];
};
struct Object_1449462F0
{
    char _unk0x00[0x20];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_000000014494FA10(void*, void*);   // 0x000000014494FA10
void* sub_000000014494FB60(void*);   // 0x000000014494FB60
void* sub_000000014494FBC0(void*);   // 0x000000014494FBC0
void sub_0000000144950640(void*, void*, void*, void*, void*);   // 0x0000000144950640
void* sub_00000001449525B0(void*);   // 0x00000001449525B0
void* sub_0000000144952690(void*);   // 0x0000000144952690
void* sub_00000001449526B0(void*, void*);   // 0x00000001449526B0
void* sub_0000000144952A10(void*, void*);   // 0x0000000144952A10
void* sub_0000000144953F00(void*);   // 0x0000000144953F00
void* sub_00000001449543D0(void*);   // 0x00000001449543D0
void* sub_0000000144954A80(void*);   // 0x0000000144954A80
void* sub_0000000144954C20(void*);   // 0x0000000144954C20
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144DAB7D0(void*);   // 0x0000000144DAB7D0
void* sub_0000000144DAB830(void*, void*);   // 0x0000000144DAB830

// 0x00000001449462F0
void sub_00000001449462F0(Object_1449462F0_3* pArg1, void* pArg2, void* pArg3)
{
    LogWrite((char const*)"NotificationHandler", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\NotificationHandler.cpp", 252, (char const*)"Notification Received");
    Object_1449462F0 tLocal1;
    sub_0000000144B4B120(&tLocal1);
    Object_1449462F0_1 tLocal2;
    sub_0000000144B4B120(&tLocal2);
    void* pLocal3 = sub_0000000144953F00(pArg3);
    void* pLocal4;
    sub_00000001449526B0(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000144952A10(pLocal3, &pLocal5);
    for (; sub_000000014494FA10(&pLocal4, &pLocal5); sub_000000014494FBC0(&pLocal4))
    {
        Object_1449462F0_2 tLocal6;
        sub_0000000144DAB830(&tLocal6, sub_000000014494FB60(&pLocal4));
        sub_0000000143CA1230(&tLocal1, (int)sub_00000001449525B0(sub_00000001449543D0(&tLocal6)));
        sub_0000000143CA1230(&tLocal2, (int)sub_00000001449525B0(sub_0000000144954A80(&tLocal6)));
        void* pLocal7 = &pArg1->n28;
        void* pLocal8 = sub_0000000144952690(&tLocal6);
        void* pLocal9 = sub_0000000144954C20(&tLocal6);
        sub_0000000144950640(pLocal7, &tLocal1, &tLocal2, pLocal9, pLocal8);
        sub_0000000144DAB7D0(&tLocal6);
    }
    sub_0000000144B4B170(&tLocal2);
    sub_0000000144B4B170(&tLocal1);
}
