// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956670;
struct Object_144956670_1;
struct Object_144956670_1
{
    char _unk0x00[0x230];
    unsigned char n230;                     // 0x230
};
struct Object_144956670
{
    char _unk0x00[0x20];
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void* sub_000000014498C250(void*);   // 0x000000014498C250
void* sub_000000014498CA50(void*);   // 0x000000014498CA50
void* sub_000000014498CAB0(void*);   // 0x000000014498CAB0
void sub_0000000144AA4CB0(void*, void*, void*);   // 0x0000000144AA4CB0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144956670
void sub_0000000144956670(Object_144956670_1* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (*pArg2 == 0)
    {
        Object_144956670 tLocal1;
        sub_0000000144B4B1C0(&tLocal1, sub_000000014498C250(sub_000000014498CA50(pArg4)));
        void* pLocal2 = sub_0000000144977E00(&pArg1->n230);
        void* pLocal3 = sub_000000014498CAB0(pArg3);
        sub_0000000144AA4CB0(pLocal2, &tLocal1, pLocal3);
        sub_0000000144B4B170(&tLocal1);
    }
    else
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CWhisperHandler.cpp", 241, (char const*)"CWhisperHandler::OnSendWhisper failure", *pArg2);
    if (sub_000000014481AE30(pArg5))
        sub_0000000140C8D7C0(pArg5, *pArg2);
}
