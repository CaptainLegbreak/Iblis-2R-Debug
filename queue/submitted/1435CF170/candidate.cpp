// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CF170;
struct Object_1435CF170_1;
struct Object_1435CF170_2;
struct Object_1435CF170_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435CF170_1
{
    char _unk0x00[0xA00];
    Object_1435CF170_2* pA00;               // 0xA00
};
struct Object_1435CF170
{
    char _unk0x00[0x10];
    Object_1435CF170_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void sub_00000001435442B0(void*, void*);   // 0x00000001435442B0
void sub_00000001435CF350(void*, unsigned char);   // 0x00000001435CF350
void sub_00000001435CF380(void*);   // 0x00000001435CF380
bool sub_00000001435CFBC0(void*);   // 0x00000001435CFBC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CF170
void sub_00000001435CF170(Object_1435CF170* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6, void* pArg7)
{
    if (!sub_00000001435CFBC0(pArg3))
    {
        unsigned char nLocal1 = 3;
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 49, (char const*)"Invalid url specified while performing host resolution for '%s'. Error (%d): %s", pArg3, nLocal1, tactResultString(nLocal1));
        sub_00000001435CF350(pArg1, nLocal1);
        return;
    }
    if (bcIsStrNullOrEmpty((char*)pArg4))
    {
        unsigned char nLocal2 = 3;
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 58, (char const*)"Service must be specified in order to perform host resolution for '%s'. Error (%d): %s", pArg3, nLocal2, tactResultString(nLocal2));
        sub_00000001435CF350(pArg1, nLocal2);
        return;
    }
    sub_00000001435442B0(&pArg1->n40, pArg3);
    sub_00000001435442B0(&pArg1->n60, pArg4);
    pArg1->n80 = nArg5;
    pArg1->p88 = pArg2;
    pArg1->p90 = pArg6;
    pArg1->p98 = pArg7;
    pArg1->nA0 = 1;
    pArg1->p10->pA00->Slot2((void*)sub_00000001435CF380, pArg1);
}
