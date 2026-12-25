// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448185D0_Arg;
struct Object_14480F340;
struct Object_14480F340_1;
struct sub_00000001448185D0_Arg
{
    sub_00000001448185D0_Arg(void*);   // 0x00000001448185D0
    sub_00000001448185D0_Arg(const sub_00000001448185D0_Arg&);
    char _unk0x00[0x20];
};
struct Object_14480F340_1
{
    char _unk0x00[0x38];
};
struct Object_14480F340
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x8F];
    unsigned char n108;                     // 0x108
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001448164B0(void*, void*, sub_00000001448185D0_Arg);   // 0x00000001448164B0
void* sub_0000000144817670(void*);   // 0x0000000144817670
void sub_000000014481C320(void*, void*);   // 0x000000014481C320
void* sub_000000014481FFA0(void*);   // 0x000000014481FFA0
void* sub_0000000144820370(void*);   // 0x0000000144820370
void* sub_00000001448212D0(void*, void*);   // 0x00000001448212D0
void sub_0000000144CBD570(void*);   // 0x0000000144CBD570
void* sub_0000000144CBD5C0(void*, void*);   // 0x0000000144CBD5C0

// 0x000000014480F340
void sub_000000014480F340(Object_14480F340* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001448164B0(sub_000000014481FFA0(&pArg1->n78), sub_0000000144820370(&pArg1->n78), sub_00000001448185D0_Arg(pArg2));
    if (pLocal1 == sub_0000000144820370(&pArg1->n78))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CBlockListHandler.cpp", 249, (char const*)"CBlockListHandler::RemoveBlockedPlayer Tried to remove a player from the blocked player list who is not in the list");
        return;
    }
    Object_14480F340_1 tLocal2;
    sub_0000000144CBD5C0(&tLocal2, sub_0000000144817670(pLocal1));
    void* pLocal3 = &pArg1->n78;
    sub_00000001448212D0(pLocal3, pLocal1);
    void* pLocal4 = &pArg1->n108;
    sub_000000014481C320(pLocal4, &tLocal2);
    sub_0000000144CBD570(&tLocal2);
}
