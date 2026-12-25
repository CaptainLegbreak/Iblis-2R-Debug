// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14197D100;
struct Object_14197D100_1;
struct Object_14197D100_2;
struct Object_14197D100_2
{
    void* _unk0x00[2];
};
struct Object_14197D100_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x402];
    unsigned int n404;                      // 0x404
    int n408;                               // 0x408
    char _unk0x40C[0x4];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x9FF];
    int nE38;                               // 0xE38
};
struct Object_14197D100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_000000014197CD30(void*, void*);   // 0x000000014197CD30
void* sub_0000000141980350(void*);   // 0x0000000141980350
void* sub_0000000141980370(void*, int, void*);   // 0x0000000141980370
void* sub_0000000141981F30(void*, void*);   // 0x0000000141981F30
bool sub_0000000141982870(void*);   // 0x0000000141982870
void sub_00000001419832F0(void*, unsigned char, void*);   // 0x00000001419832F0
void* sub_0000000141984C80(void*);   // 0x0000000141984C80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197D100
void sub_000000014197D100(Object_14197D100_1* pArg1, Object_14197D100* pArg2)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 146, (char const*)"OnTicketForWebApiResponse");
    if (pArg2->n00 != pArg1->n408)
        return;
    pArg1->n00 = 1;
    pArg1->n408 = 0;
    if (pArg2->n04 != 1 || pArg2->n00 == 0)
    {
        LogWrite((char const*)"PlatformServices", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 157, (char const*)"Bad ticket for Web API response result: %d handle: %d", pArg2->n04, pArg2->n00);
        if (sub_0000000141982870(&pArg1->n410))
        {
            Buffer tLocal1;
            InlineString16(&tLocal1);
            void* pLocal2 = &pArg1->n410;
            sub_00000001419832F0(pLocal2, 0, &tLocal1);
            sub_0000000141981F30(&pArg1->n410, nullptr);
            FreeBuffer(tLocal1);
        }
        return;
    }
    pArg1->nE38 = pArg2->n08;
    void* pLocal3 = sub_0000000141980350(&pArg1->n438);
    int nLocal4 = pArg1->nE38;
    sub_0000000141980370(&pArg2->n0C, nLocal4, pLocal3);
    if (sub_0000000141982870(&pArg1->n410))
    {
        Object_14197D100_2 tLocal5;
        Object_14197D100_2* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000141984C80(&pArg1->n01);
        void* pLocal8 = (void*)(unsigned long long)pArg1->n404;
        Buffer tLocal9;
        sub_000000014197CD30(&tLocal9, sub_00000001403BEC40(pLocal6, pLocal7, pLocal8));
        void* pLocal10 = &pArg1->n410;
        sub_00000001419832F0(pLocal10, 1, &tLocal9);
        sub_0000000141981F30(&pArg1->n410, nullptr);
        FreeBuffer(tLocal9);
    }
}
