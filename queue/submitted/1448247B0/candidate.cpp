// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448247B0;
struct Object_1448247B0_1;
struct Object_1448247B0_2;
struct Object_1448247B0_3;
struct Object_1448247B0_4;
struct Object_1448247B0_4
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1448247B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448247B0_2
{
    void* _unk0x00[3];
};
struct Object_1448247B0_1
{
    void* _unk0x00[3];
};
struct Object_1448247B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014482CFE0(void*, void*);   // 0x000000014482CFE0
void* sub_000000014482D100(void*);   // 0x000000014482D100
void* sub_000000014482D150(void*);   // 0x000000014482D150
void* sub_000000014482EE90(void*, void*);   // 0x000000014482EE90
void* sub_000000014482F600(void*, void*, void*);   // 0x000000014482F600
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x00000001448247B0
void sub_00000001448247B0(Object_1448247B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n28;
    Object_1448247B0_1 tLocal2;
    sub_000000014482F600(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n28;
    Object_1448247B0_2 tLocal4;
    if (sub_000000014482CFE0(&tLocal2, sub_000000014482EE90(pLocal3, &tLocal4)))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 406, (char const*)"-- LocalStorageHandler::CancelDownload() token[%u] not found", nArg2);
        return;
    }
    sub_0000000144A28650(((Object_1448247B0_4*)sub_000000014482D150(&((Object_1448247B0_3*)sub_000000014482D100(&tLocal2))->n08))->n50);
}
