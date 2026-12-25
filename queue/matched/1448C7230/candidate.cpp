// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C7230;
struct Object_1448C7230_1;
struct Object_14493ECE0_1;
struct Object_1448C7230_1
{
    void* _unk0x00[2];
};
struct Object_1448C7230
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x4A7];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x17];
    unsigned char n5F0;                     // 0x5F0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D7B4F0(void*);   // 0x0000000143D7B4F0
void* sub_00000001448F2F40(void*, void*, void*);   // 0x00000001448F2F40
void* sub_00000001448F7A70(void*, void*);   // 0x00000001448F7A70
void sub_0000000144916610(void*, void*);   // 0x0000000144916610
void* sub_000000014492F340(void*);   // 0x000000014492F340
void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_000000014493C130(void*);   // 0x000000014493C130
void sub_000000014493ECE0(Object_14493ECE0_1*, void*);   // 0x000000014493ECE0

// 0x00000001448C7230
void sub_00000001448C7230(Object_1448C7230* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n5F0);
    Object_1448C7230_1 tLocal2;
    void* pLocal3 = *(void**)sub_00000001448F7A70(&tLocal2, sub_0000000143D7B4F0(sub_000000014493C130(pArg2)));
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000144931660(&pArg1->n5D8);
    void* pLocal6 = sub_000000014492F340(&pArg1->n5D8);
    void* pLocal7 = sub_00000001448F2F40(pLocal6, pLocal5, pLocal4);
    if (pLocal7 != sub_0000000144931660(&pArg1->n5D8))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x6FA, (char const*)"CChannelHandler::ReceivedInvitationAdded invite already added -- ", sub_0000000143D7B4F0(sub_000000014493C130(pArg2)));
        sub_0000000141066960(&pLocal1);
        return;
    }
    Object_14493ECE0_1* pLocal8 = (Object_14493ECE0_1*)(&pArg1->n5D8);
    sub_000000014493ECE0(pLocal8, sub_000000014493C130(pArg2));
    void* pLocal9 = &pArg1->n130;
    sub_0000000144916610(pLocal9, sub_000000014493C130(pArg2));
    sub_0000000141066960(&pLocal1);
}
