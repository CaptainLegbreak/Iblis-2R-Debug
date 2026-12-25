// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_144824120;
struct Object_144824120_1;
struct Object_144824120_2;
struct Object_144824120_3;
struct Object_144824120_4;
struct Object_14482DA60;
struct Object_144824120_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144824120_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144824120_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144824120_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144824120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53];
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0xC7];
    unsigned char n120;                     // 0x120
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern int g_000000014904A524;   // 0x000000014904A524
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* operator new(unsigned long long);   // 0x00000001437D54F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144825D60(void*, void*);   // 0x0000000144825D60
void* sub_0000000144825DC0(void*, void*);   // 0x0000000144825DC0
void* sub_000000014482B970(void*, void*);   // 0x000000014482B970
void* sub_000000014482C650(void*);   // 0x000000014482C650
void sub_000000014482CAF0(void*);   // 0x000000014482CAF0
void sub_000000014482CB20(void*);   // 0x000000014482CB20
void* sub_000000014482D130(void*);   // 0x000000014482D130
void sub_000000014482DA60(Object_14482DA60*, int, int, void*);   // 0x000000014482DA60
void* sub_000000014482FFC0(void*);   // 0x000000014482FFC0
void* sub_0000000144A4ED90(void*, int, void*);   // 0x0000000144A4ED90

// 0x0000000144824120
void sub_0000000144824120(void* pArg1, int nArg2, void* pArg3, Object_144824120* pArg4)
{
    if (nArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 211, (char const*)"-- LocalStorageHandler::OnDownloadToMemoryComplete failed (%u), url:%s", nArg2, sub_000000014033DC20(&pArg4->n00));
        Object_14482DA60* pLocal1 = (Object_14482DA60*)(&pArg4->n120);
        void* pLocal2;
        void* pLocal3;
        sub_0000000144825D60(&pLocal3, sub_000000014482B970(&pLocal2, nullptr));
        sub_000000014482DA60(pLocal1, nArg2, pArg4->n54, &pLocal3);
        sub_000000014482CAF0(&pLocal3);
        sub_000000014482CB20(&pLocal2);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 219, (char const*)"-- LocalStorageHandler::OnDownloadToMemoryComplete succeeded url:%s", sub_000000014033DC20(&pArg4->n00));
    void* pLocal4 = operator new(40);
    void* pLocal5;
    sub_000000014482B970(&pLocal5, pLocal4 ? sub_000000014482C650(pLocal4) : nullptr);
    Buffer tLocal6;
    InlineString16(&tLocal6);
    if (sub_0000000144A4ED90(&pArg4->n58, g_000000014904A524, &tLocal6))
    {
        void* pLocal7 = &((Object_144824120_1*)sub_000000014482D130(&pLocal5))->n10;
        void* pLocal8 = sub_000000014033EFC0(&tLocal6);
        sub_0000000140486560(pLocal7, pLocal8);
        void* pLocal9 = sub_000000014033EFC0(&tLocal6);
        void* pLocal10 = sub_000000014033DC20(&tLocal6);
        void* pLocal11 = sub_0000000140486430(&((Object_144824120_2*)sub_000000014482D130(&pLocal5))->n10);
        memcpy(pLocal11, pLocal10, (unsigned long long)pLocal9);
    }
    else
    {
        void* pLocal12 = sub_000000014482FFC0(&pArg4->n58);
        void* pLocal13 = &((Object_144824120_3*)sub_000000014482D130(&pLocal5))->n10;
        void* pLocal14 = sub_000000014033EFC0(pLocal12);
        sub_0000000140486560(pLocal13, pLocal14);
        void* pLocal15 = sub_000000014033EFC0(pLocal12);
        void* pLocal16 = sub_000000014033DC20(pLocal12);
        void* pLocal17 = sub_0000000140486430(&((Object_144824120_4*)sub_000000014482D130(&pLocal5))->n10);
        memcpy(pLocal17, pLocal16, (unsigned long long)pLocal15);
    }
    Object_14482DA60* pLocal18 = (Object_14482DA60*)(&pArg4->n120);
    void* pLocal19;
    sub_0000000144825DC0(&pLocal19, &pLocal5);
    sub_000000014482DA60(pLocal18, nArg2, pArg4->n54, &pLocal19);
    sub_000000014482CAF0(&pLocal19);
    FreeBuffer(tLocal6);
    sub_000000014482CB20(&pLocal5);
}
