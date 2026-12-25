// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483ECC0;
struct Object_14483ECC0_1;
struct Object_14483ECC0_2;
struct Object_14483ECC0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14483ECC0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14483ECC0
{
    void* _unk0x00[3];
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_000000014483E370(void*, void*);   // 0x000000014483E370
void sub_000000014483E520(void*, void*);   // 0x000000014483E520
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
bool sub_0000000144854DE0(void*, void*);   // 0x0000000144854DE0
void* sub_0000000144855390(void*);   // 0x0000000144855390
void* sub_0000000144855510(void*);   // 0x0000000144855510
void* sub_000000014485DE30(void*, void*);   // 0x000000014485DE30
void* sub_000000014485EC20(void*, void*);   // 0x000000014485EC20
void* sub_000000014485F060(void*);   // 0x000000014485F060

// 0x000000014483ECC0
float sub_000000014483ECC0(Object_14483ECC0_1* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    Object_14483ECC0 tLocal1;
    sub_0000000144852D70(&tLocal1, &pArg1->n48);
    void* pLocal2 = sub_000000014485F060(pArg3);
    void* pLocal3;
    sub_000000014485DE30(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014485EC20(pLocal2, &pLocal4);
    for (; sub_0000000144854DE0(&pLocal3, &pLocal4); sub_0000000144855510(&pLocal3))
    {
        void* pLocal5 = sub_0000000144855390(&pLocal3);
        Object_14483ECC0_2* pLocal6 = (Object_14483ECC0_2*)sub_000000014483E370(pArg1, pLocal5);
        if (!pLocal6)
        {
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 295, (char const*)"CPresenceHandler::_OnBatchSubscribe Presence subscription missing!", *pArg2);
            if (sub_000000014481AE30(pArg4))
                sub_0000000140C8D7C0(pArg4, 4);
            return sub_00000001430A4980(&tLocal1);
        }
        if (*pArg2 != 0)
        {
            LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 306, (char const*)"CPresenceHandler::_OnBatchSubscribe Presence subscribe failure", *pArg2);
            sub_000000014483E520(pArg1, pLocal6);
        }
        else
            pLocal6->n30 = 1;
    }
    if (sub_000000014481AE30(pArg4))
        sub_0000000140C8D7C0(pArg4, *pArg2);
    return sub_00000001430A4980(&tLocal1);
}
