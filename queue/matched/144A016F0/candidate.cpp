// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A00F60;
struct Object_144A016F0;
struct Object_144A016F0
{
    char _unk0x00[0x20];
};
struct Object_144A00F60
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x297];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x27];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x9F];
    unsigned char n3F0;                     // 0x3F0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D953B0(void*, void*);   // 0x0000000143D953B0
void* sub_0000000143DC4270(void*);   // 0x0000000143DC4270
void sub_000000014481C250(void*);   // 0x000000014481C250
void sub_0000000144A00F60(Object_144A00F60*, void*);   // 0x0000000144A00F60
bool sub_0000000144A0CF50(void*, void*);   // 0x0000000144A0CF50
void* sub_0000000144A0D0F0(void*);   // 0x0000000144A0D0F0
void* sub_0000000144A0D170(void*);   // 0x0000000144A0D170
void sub_0000000144A0E020(void*, void*);   // 0x0000000144A0E020
void* sub_0000000144A11050(void*, void*);   // 0x0000000144A11050
void sub_0000000144A11210(void*);   // 0x0000000144A11210
void* sub_0000000144A11370(void*, void*);   // 0x0000000144A11370
void* sub_0000000144A12550(void*);   // 0x0000000144A12550
int sub_0000000144A12570(void*);   // 0x0000000144A12570
void sub_0000000144A12BB0(void*, void*);   // 0x0000000144A12BB0
void* sub_0000000144A12DF0(void*);   // 0x0000000144A12DF0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000144A016F0
void sub_0000000144A016F0(Object_144A00F60* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 == 0)
    {
        pArg1->n70 = 1;
        void* pLocal1;
        sub_0000000141062730(&pLocal1, &pArg1->n328);
        void* pLocal2 = &pArg1->n78;
        sub_0000000144A12BB0(pLocal2, (void*)(long long)sub_0000000144A12570(sub_0000000144A12DF0(pArg3)));
        sub_0000000144A11210(&pArg1->n90);
        void* pLocal3 = sub_0000000144A12550(sub_0000000144A12DF0(pArg3));
        void* pLocal4;
        sub_0000000144A11050(pLocal3, &pLocal4);
        void* pLocal5;
        sub_0000000144A11370(pLocal3, &pLocal5);
        for (; sub_0000000144A0CF50(&pLocal4, &pLocal5); sub_0000000144A0D170(&pLocal4))
        {
            void* pLocal6 = sub_0000000144A0D0F0(&pLocal4);
            sub_0000000144A00F60(pArg1, pLocal6);
            Object_144A016F0 tLocal7;
            sub_0000000144B4B120(&tLocal7);
            sub_0000000143CA1230(&tLocal7, (int)sub_0000000143DC4270(pLocal6));
            void* pLocal8 = &pArg1->n90;
            sub_0000000143D953B0(pLocal8, &tLocal7);
            sub_0000000144B4B170(&tLocal7);
        }
        void* pLocal9 = &pArg1->n350;
        sub_0000000144A0E020(pLocal9, &pArg1->n90);
        sub_0000000141066960(&pLocal1);
        sub_000000014481C250(&pArg1->n3F0);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CRecentPlayersHandler.cpp", 321, (char const*)"CRecentPlayersHandler::Subscribe response", *pArg2);
}
