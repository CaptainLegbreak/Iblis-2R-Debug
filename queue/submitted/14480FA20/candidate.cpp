// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480F260;
struct Object_14480F260
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xC7];
    unsigned char n158;                     // 0x158
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014480F260(Object_14480F260*, void*);   // 0x000000014480F260
bool sub_000000014481AC20(void*, void*);   // 0x000000014481AC20
void* sub_000000014481AEC0(void*);   // 0x000000014481AEC0
void* sub_000000014481AF80(void*);   // 0x000000014481AF80
void sub_000000014481C250(void*);   // 0x000000014481C250
void* sub_000000014481FD00(void*, void*);   // 0x000000014481FD00
void* sub_00000001448201B0(void*, void*);   // 0x00000001448201B0
void* sub_0000000144821FC0(void*);   // 0x0000000144821FC0
int sub_0000000144822020(void*);   // 0x0000000144822020
void sub_0000000144822AE0(void*, void*);   // 0x0000000144822AE0
void* sub_0000000144822DA0(void*);   // 0x0000000144822DA0

// 0x000000014480FA20
void sub_000000014480FA20(Object_14480F260* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 == 0)
    {
        pArg1->n70 = 1;
        void* pLocal1;
        sub_0000000141062730(&pLocal1, &pArg1->n90);
        void* pLocal2 = &pArg1->n78;
        sub_0000000144822AE0(pLocal2, (void*)(long long)sub_0000000144822020(sub_0000000144822DA0(pArg3)));
        void* pLocal3 = sub_0000000144821FC0(sub_0000000144822DA0(pArg3));
        void* pLocal4;
        sub_000000014481FD00(pLocal3, &pLocal4);
        void* pLocal5;
        sub_00000001448201B0(pLocal3, &pLocal5);
        for (; sub_000000014481AC20(&pLocal4, &pLocal5); sub_000000014481AF80(&pLocal4))
        {
            void* pLocal6 = sub_000000014481AEC0(&pLocal4);
            sub_000000014480F260(pArg1, pLocal6);
        }
        sub_0000000141066960(&pLocal1);
        sub_000000014481C250(&pArg1->n158);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CBlockListHandler.cpp", 327, (char const*)"CBlockListHandler::Subscribe response", *pArg2);
}
