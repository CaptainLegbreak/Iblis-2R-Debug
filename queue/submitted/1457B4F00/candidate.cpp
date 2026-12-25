// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457B4F00;
struct Object_1457B4F00_1;
struct Object_1457B4F00_2;
struct Object_1457B4F00_2
{
    char _unk0x00[0x10];
};
struct Object_1457B4F00_1
{
    char _unk0x00[0x20];
};
struct Object_1457B4F00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7F];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                      // 0xF0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A13A8[];   // 0x00000001494A13A8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145783ED0(void*, void*);   // 0x0000000145783ED0
void* sub_00000001457866C0(void*);   // 0x00000001457866C0
void sub_00000001457A4A20(void*, void*);   // 0x00000001457A4A20
void* sub_00000001457A4BF0(void*, void*);   // 0x00000001457A4BF0
void* sub_00000001457A4C20(void*, void*);   // 0x00000001457A4C20
void* sub_00000001457A4C60(void*, void*);   // 0x00000001457A4C60
void* sub_00000001457B62C0(void*, void*, void*);   // 0x00000001457B62C0
void* sub_00000001457B9730(void*, void*);   // 0x00000001457B9730
void* sub_00000001457BC7A0(void*, void*, void*);   // 0x00000001457BC7A0
void* sub_00000001457BD3B0(void*);   // 0x00000001457BD3B0
void* sub_00000001457BD3F0(void*, void*);   // 0x00000001457BD3F0
void* sub_00000001457BDB90(void*);   // 0x00000001457BDB90
void sub_00000001457BE2E0(void*);   // 0x00000001457BE2E0

// 0x00000001457B4F00
void* sub_00000001457B4F00(Object_1457B4F00* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    pArg1->p00 = g_00000001494A13A8;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    void* pLocal1 = &pArg1->n18;
    sub_0000000145783ED0(pLocal1, pArg9);
    void* pLocal2 = &pArg1->n28;
    sub_00000001457A4A20(pLocal2, sub_00000001457866C0(&pArg1->n18));
    pArg1->pA8 = pArg8;
    pArg1->pB0 = pArg6;
    pArg1->pB8 = pArg7;
    pArg1->pC0 = pArg5;
    pArg1->pC8 = pArg4;
    sub_00000001457BD3B0(&pArg1->nD0);
    sub_00000001457BDB90(&pArg1->nE0);
    void* pLocal3 = &pArg1->nF0;
    sub_00000001457BD3F0(pLocal3, pArg11);
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        void* pLocal4 = &pArg1->n28;
        Buffer tLocal5;
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 77, (char const*)"Ingest Endpoint: %s", sub_000000014033DC20(sub_00000001457A4BF0(pLocal4, &tLocal5)));
        FreeBuffer(tLocal5);
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        void* pLocal6 = &pArg1->n28;
        Buffer tLocal7;
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 78, (char const*)"Flow Endpoint  : %s", sub_000000014033DC20(sub_00000001457A4C20(pLocal6, &tLocal7)));
        FreeBuffer(tLocal7);
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        void* pLocal8 = &pArg1->n28;
        Buffer tLocal9;
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 79, (char const*)"Health Endpoint: %s", sub_000000014033DC20(sub_00000001457A4C60(pLocal8, &tLocal9)));
        FreeBuffer(tLocal9);
    }
    Object_1457B4F00_1 tLocal10;
    void* pLocal11 = sub_00000001457B62C0(pArg1, &tLocal10, pArg10);
    Object_1457B4F00_2 tLocal12;
    sub_00000001457B9730(sub_00000001457BC7A0(&tLocal12, &pArg1->nD0, &pArg1->nE0), pLocal11);
    sub_00000001457BE2E0(&tLocal10);
    return pArg1;
}
