// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144823DD0;
struct Object_144823DD0_1;
struct Object_144823DD0_2;
struct Object_144823DD0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_144823DD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2B];
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    unsigned char nF8;                      // 0xF8
};
struct Object_144823DD0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0xC];
};
struct Buffer
{
    void* _unk0x00[5];
};

extern int g_000000014904A524;   // 0x000000014904A524
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144823080(void*, int, void*, void*);   // 0x0000000144823080
float sub_000000014482CF10(void*);   // 0x000000014482CF10
void sub_000000014482D9B0(void*, void*);   // 0x000000014482D9B0
void* sub_000000014482FFC0(void*);   // 0x000000014482FFC0
void* sub_0000000144A4ED90(void*, int, void*);   // 0x0000000144A4ED90
bool sub_0000000144A52240(void*, void*, void*, unsigned char);   // 0x0000000144A52240

// 0x0000000144823DD0
void sub_0000000144823DD0(void* pArg1, int nArg2, Object_144823DD0_2* pArg3, Object_144823DD0_1* pArg4)
{
    Object_144823DD0 tLocal1;
    sub_0000000144823080(&tLocal1, pArg4->n54, &pArg4->n00, &pArg4->n28);
    tLocal1.p50 = pArg3->p00;
    tLocal1.p58 = pArg3->p10;
    tLocal1.n60 = nArg2;
    if (nArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 155, (char const*)"-- LocalStorageHandler::OnDownloadToFileComplete failed to downloaded a file(%s), error:%u ", sub_000000014033DC20(&pArg4->n28), nArg2);
        void* pLocal2 = &pArg4->nF8;
        sub_000000014482D9B0(pLocal2, &tLocal1);
        sub_000000014482CF10(&tLocal1);
        return;
    }
    Buffer tLocal3;
    InlineString16(&tLocal3);
    if (sub_0000000144A4ED90(&pArg4->n58, g_000000014904A524, &tLocal3))
    {
        void* pLocal4;
        void* pLocal5;
        void* pLocal6;
        if (!(pLocal6 = sub_000000014033EFC0(&tLocal3), (pLocal5 = sub_000000014033DC20(&tLocal3), (pLocal4 = sub_000000014033DC20(&pArg4->n28), sub_0000000144A52240(pLocal4, pLocal5, pLocal6, 0)))))
        {
            LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 174, (char const*)"-- LocalStorageHandler::OnDownloadToFileComplete failed to save the downloaded file(%s) ", sub_000000014033DC20(&pArg4->n28));
            nArg2 = 0x36B3;
        }
        tLocal1.p50 = sub_000000014033EFC0(&tLocal3);
    }
    else
    {
        void* pLocal7 = sub_000000014482FFC0(&pArg4->n58);
        void* pLocal8 = sub_000000014033EFC0(pLocal7);
        void* pLocal9 = sub_000000014033DC20(pLocal7);
        void* pLocal10 = sub_000000014033DC20(&pArg4->n28);
        if (!sub_0000000144A52240(pLocal10, pLocal9, pLocal8, 0))
        {
            LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 191, (char const*)"-- LocalStorageHandler::OnDownloadToFileComplete failed to save the downloaded file(%s) ", sub_000000014033DC20(&pArg4->n28));
            nArg2 = 0x36B3;
        }
    }
    tLocal1.n60 = nArg2;
    void* pLocal11 = &pArg4->nF8;
    sub_000000014482D9B0(pLocal11, &tLocal1);
    FreeBuffer(tLocal3);
    sub_000000014482CF10(&tLocal1);
}
