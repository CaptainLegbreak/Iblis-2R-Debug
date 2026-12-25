// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C73C0;
struct Object_1448C73C0_1;
struct Object_1448C73C0_1
{
    char _unk0x00[0x50];
};
struct Object_1448C73C0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x457];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x17];
    unsigned char n5F0;                     // 0x5F0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001448F2FB0(void*, void*, void*);   // 0x00000001448F2FB0
void* sub_00000001448F7B00(void*, void*);   // 0x00000001448F7B00
void sub_0000000144916700(void*, void*, void*);   // 0x0000000144916700
void* sub_000000014492F340(void*);   // 0x000000014492F340
void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_0000000144938B10(void*, void*);   // 0x0000000144938B10
void* sub_000000014493C190(void*);   // 0x000000014493C190
int sub_000000014493EE30(void*);   // 0x000000014493EE30
void sub_0000000144BA7D20(void*);   // 0x0000000144BA7D20
void* sub_0000000144BA7D70(void*, void*);   // 0x0000000144BA7D70

// 0x00000001448C73C0
void sub_00000001448C73C0(Object_1448C73C0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n5F0);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_00000001448F7B00(&pLocal2, sub_000000014493C190(pArg2));
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000144931660(&pArg1->n5D8);
    void* pLocal6 = sub_000000014492F340(&pArg1->n5D8);
    void* pLocal7 = sub_00000001448F2FB0(pLocal6, pLocal5, pLocal4);
    if (pLocal7 == sub_0000000144931660(&pArg1->n5D8))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x710, (char const*)"CChannelHandler::ReceivedInvitationRemoved invite not found -- ", sub_000000014493C190(pArg2));
        sub_0000000141066960(&pLocal1);
        return;
    }
    Object_1448C73C0_1 tLocal8;
    sub_0000000144BA7D70(&tLocal8, pLocal7);
    void* pLocal9 = &pArg1->n5D8;
    sub_0000000144938B10(pLocal9, pLocal7);
    void* pLocal10 = &pArg1->n180;
    int nLocal11 = sub_000000014493EE30(pArg2);
    sub_0000000144916700(pLocal10, &tLocal8, &nLocal11);
    sub_0000000144BA7D20(&tLocal8);
    sub_0000000141066960(&pLocal1);
}
