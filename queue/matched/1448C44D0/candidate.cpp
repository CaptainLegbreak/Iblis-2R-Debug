// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C44D0;
struct Object_1448C44D0_1;
struct Object_1448C44D0_2;
struct Object_1448C44D0_2
{
    char _unk0x00[0x28];
};
struct Object_1448C44D0_1
{
    void* _unk0x00[6];
};
struct Object_1448C44D0
{
    char _unk0x00[0x28];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D5980(void*, void*);   // 0x00000001448D5980
void* sub_00000001448FDD20(void*, void*, void*);   // 0x00000001448FDD20
void sub_000000014490BCB0(void*);   // 0x000000014490BCB0
void* sub_000000014493D6A0(void*);   // 0x000000014493D6A0
void* sub_000000014493E460(void*);   // 0x000000014493E460
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void* sub_0000000144C121B0(void*);   // 0x0000000144C121B0
void sub_0000000144C12200(void*);   // 0x0000000144C12200
void sub_0000000144D81670(int, void*, void*, void*);   // 0x0000000144D81670

// 0x00000001448C44D0
void sub_00000001448C44D0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 644, (char const*)"CChannelHandler::SubscribeChannel: channel service not ready");
        return;
    }
    Object_1448C44D0 tLocal1;
    sub_0000000144C121B0(&tLocal1);
    void* pLocal2 = sub_000000014493D6A0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E460(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    Object_1448C44D0_1 tLocal4;
    Object_1448C44D0_1* pLocal5 = &tLocal4;
    Object_1448C44D0_2 tLocal6;
    sub_00000001448D5980(&tLocal6, sub_00000001448FDD20(pLocal5, pArg1, &tLocal1));
    sub_0000000144D81670(sub_0000000144A13080(pArg1), &tLocal1, &tLocal6, nullptr);
    sub_000000014490BCB0(&tLocal6);
    sub_0000000144C12200(&tLocal1);
}
