// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144823BE0;
struct Object_144823BE0_1;
struct Object_144823BE0_2;
struct Object_144823BE0_3;
struct Object_144823BE0_4;
struct Object_144823BE0_5;
struct Object_144823BE0_6;
struct Object_144823BE0_7;
struct Object_144823BE0_8;
struct Object_144823BE0_9;
struct Object_144823BE0_9
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_144823BE0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144823BE0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144823BE0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144823BE0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144823BE0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144823BE0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144823BE0_2
{
    void* _unk0x00[3];
};
struct Object_144823BE0_1
{
    void* _unk0x00[3];
};
struct Object_144823BE0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144823DD0(void*, int, void*, void*);   // 0x0000000144823DD0
void sub_0000000144824120(void*, int, void*, void*);   // 0x0000000144824120
bool sub_000000014482CFE0(void*, void*);   // 0x000000014482CFE0
void* sub_000000014482D100(void*);   // 0x000000014482D100
void* sub_000000014482D150(void*);   // 0x000000014482D150
void* sub_000000014482D1D0(void*);   // 0x000000014482D1D0
void* sub_000000014482EE90(void*, void*);   // 0x000000014482EE90
void* sub_000000014482F600(void*, void*, void*);   // 0x000000014482F600

// 0x0000000144823BE0
void sub_0000000144823BE0(Object_144823BE0* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n28;
    Object_144823BE0_1 tLocal2;
    sub_000000014482F600(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n28;
    Object_144823BE0_2 tLocal4;
    if (sub_000000014482CFE0(&tLocal2, sub_000000014482EE90(pLocal3, &tLocal4)))
    {
        void* pLocal5 = sub_000000014033DC20(pArg3);
        int nLocal6 = nArg2;
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 259, (char const*)"-- LocalStorageHandler::OnDownloadComplete token[%u] not found, url=%s", nLocal6, pLocal5);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 264, (char const*)"-- LocalStorageHandler::OnDownloadComplete url:%s, eError:%u ", sub_000000014033DC20(sub_000000014482D150(&((Object_144823BE0_3*)sub_000000014482D100(&tLocal2))->n08)), nArg4);
    if (sub_00000001403975D0(&((Object_144823BE0_4*)sub_000000014482D150(&((Object_144823BE0_5*)sub_000000014482D100(&tLocal2))->n08))->n28))
        sub_0000000144824120(pArg1, nArg4, pArg5, sub_000000014482D1D0(&((Object_144823BE0_6*)sub_000000014482D100(&tLocal2))->n08));
    else
        sub_0000000144823DD0(pArg1, nArg4, pArg5, sub_000000014482D1D0(&((Object_144823BE0_7*)sub_000000014482D100(&tLocal2))->n08));
    ((Object_144823BE0_9*)sub_000000014482D150(&((Object_144823BE0_8*)sub_000000014482D100(&tLocal2))->n08))->nF0 = 1;
}
