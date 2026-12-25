// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449905B0;
struct Object_1449905B0_1;
struct Object_1449905B0_2;
struct Object_1449905B0_2
{
    void* _unk0x00[5];
};
struct Object_1449905B0_1
{
    void* _unk0x00[5];
};
struct Object_1449905B0
{
    void* _unk0x00[5];
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001449916A0(void*, void*, void*);   // 0x00000001449916A0
void sub_00000001449917B0(void*, void*, void*);   // 0x00000001449917B0
void sub_00000001449918C0(void*, void*, void*);   // 0x00000001449918C0

// 0x00000001449905B0
void sub_00000001449905B0(void* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 405, (char const*)"CFriendsHandler::OnSubscription failure", *pArg2);
        sub_0000000140C8D7C0(pArg4, *pArg2);
        return;
    }
    Object_1449905B0 tLocal1;
    Object_1449905B0* pLocal2 = &tLocal1;
    sub_00000001449916A0(pArg1, sub_0000000140C8B2D0(pLocal2, pArg4), nullptr);
    Object_1449905B0_1 tLocal3;
    Object_1449905B0_1* pLocal4 = &tLocal3;
    sub_00000001449917B0(pArg1, sub_0000000140C8B2D0(pLocal4, pArg4), nullptr);
    Object_1449905B0_2 tLocal5;
    Object_1449905B0_2* pLocal6 = &tLocal5;
    sub_00000001449918C0(pArg1, sub_0000000140C8B2D0(pLocal6, pArg4), nullptr);
}
