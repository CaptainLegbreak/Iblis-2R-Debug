// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448239E0;
struct Object_1448239E0_1;
struct Object_1448239E0_10;
struct Object_1448239E0_11;
struct Object_1448239E0_12;
struct Object_1448239E0_13;
struct Object_1448239E0_2;
struct Object_1448239E0_3;
struct Object_1448239E0_4;
struct Object_1448239E0_5;
struct Object_1448239E0_6;
struct Object_1448239E0_7;
struct Object_1448239E0_8;
struct Object_1448239E0_9;
struct Object_1448239E0_13
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448239E0_12
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1448239E0_11
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_1448239E0_10
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0xC];
};
struct Object_1448239E0_9
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_1448239E0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448239E0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448239E0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448239E0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1448239E0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448239E0_3
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1448239E0_2
{
    void* _unk0x00[3];
};
struct Object_1448239E0_1
{
    void* _unk0x00[3];
};
struct Object_1448239E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144823080(void*, int, void*, void*);   // 0x0000000144823080
float sub_000000014482CF10(void*);   // 0x000000014482CF10
bool sub_000000014482CFE0(void*, void*);   // 0x000000014482CFE0
bool sub_000000014482D0D0(void*);   // 0x000000014482D0D0
void* sub_000000014482D100(void*);   // 0x000000014482D100
void* sub_000000014482D150(void*);   // 0x000000014482D150
void sub_000000014482D9B0(void*, void*);   // 0x000000014482D9B0
void* sub_000000014482EE90(void*, void*);   // 0x000000014482EE90
void* sub_000000014482F600(void*, void*, void*);   // 0x000000014482F600

// 0x00000001448239E0
void sub_00000001448239E0(Object_1448239E0* pArg1, int nArg2, int nArg3, Object_1448239E0_11* pArg4)
{
    void* pLocal1 = &pArg1->n28;
    Object_1448239E0_1 tLocal2;
    sub_000000014482F600(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n28;
    Object_1448239E0_2 tLocal4;
    if (sub_000000014482CFE0(&tLocal2, sub_000000014482EE90(pLocal3, &tLocal4)))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 113, (char const*)"-- LocalStorageHandler::OnDownloadInProgress token[%u] not found", nArg2);
        return;
    }
    if (!sub_000000014482D0D0(&((Object_1448239E0_3*)sub_000000014482D150(&((Object_1448239E0_4*)sub_000000014482D100(&tLocal2))->n08))->nF8))
        return;
    void* pLocal5 = &((Object_1448239E0_5*)sub_000000014482D150(&((Object_1448239E0_6*)sub_000000014482D100(&tLocal2))->n08))->n28;
    void* pLocal6 = sub_000000014482D150(&((Object_1448239E0_7*)sub_000000014482D100(&tLocal2))->n08);
    int nLocal7 = ((Object_1448239E0_9*)sub_000000014482D150(&((Object_1448239E0_8*)sub_000000014482D100(&tLocal2))->n08))->n54;
    Object_1448239E0_10 tLocal8;
    sub_0000000144823080(&tLocal8, nLocal7, pLocal6, pLocal5);
    tLocal8.p50 = pArg4->p00;
    tLocal8.p58 = pArg4->p10;
    tLocal8.n60 = 6;
    void* pLocal9 = &((Object_1448239E0_12*)sub_000000014482D150(&((Object_1448239E0_13*)sub_000000014482D100(&tLocal2))->n08))->nF8;
    sub_000000014482D9B0(pLocal9, &tLocal8);
    sub_000000014482CF10(&tLocal8);
}
