// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C6520;
struct Object_1448C6520
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x4FF];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x1F];
    unsigned char n5B0;                     // 0x5B0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
void* sub_0000000143D6D0D0(void*);   // 0x0000000143D6D0D0
void sub_00000001448EDAA0(void*, void*);   // 0x00000001448EDAA0
void* sub_000000014490C9D0(void*, void*);   // 0x000000014490C9D0
void* sub_000000014490D040(void*, void*);   // 0x000000014490D040
void sub_00000001449162E0(void*, void*);   // 0x00000001449162E0
void* sub_000000014492F360(void*);   // 0x000000014492F360
void* sub_000000014493AC10(void*);   // 0x000000014493AC10
void* sub_0000000144A207F0(void*, void*);   // 0x0000000144A207F0

// 0x00000001448C6520
void sub_00000001448C6520(Object_1448C6520* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 672, (char const*)"CChannelHandler::_OnSubscribeChannel failure -- ", *pArg2);
        return;
    }
    void* pLocal1;
    sub_0000000144A207F0(&pLocal1, sub_000000014493AC10(sub_000000014492F360(pArg3)));
    void* pLocal2 = sub_0000000143D6D0D0(&pLocal1);
    sub_00000001448EDAA0(pLocal2, pArg3);
    void* pLocal3;
    sub_0000000141062730(&pLocal3, &pArg1->n5B0);
    void* pLocal4 = &pArg1->n590;
    sub_000000014490C9D0(sub_000000014490D040(pLocal4, sub_000000014493AC10(sub_000000014492F360(pArg3))), &pLocal1);
    sub_0000000141066960(&pLocal3);
    void* pLocal5 = &pArg1->n90;
    sub_00000001449162E0(pLocal5, sub_000000014493AC10(sub_000000014492F360(pArg3)));
    sub_0000000143D6C6D0(&pLocal1);
}
