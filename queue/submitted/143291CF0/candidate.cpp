// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143291CF0;
struct Object_143291CF0_1;
struct Object_1432AF360;
struct Object_143291CF0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_143291CF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    Object_143291CF0_1* p28;                // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};

extern char g_0000000148195738[];   // 0x0000000148195738
extern char g_0000000148195748[];   // 0x0000000148195748
void* sub_000000014101CB30(void*);   // 0x000000014101CB30
void* sub_000000014327DD50(void*, void*);   // 0x000000014327DD50
void* sub_00000001432AEED0(void*);   // 0x00000001432AEED0
void* sub_00000001432AEFF0(void*);   // 0x00000001432AEFF0
void* sub_00000001432AF360(Object_1432AF360*);   // 0x00000001432AF360

// 0x0000000143291CF0
void* sub_0000000143291CF0(Object_143291CF0* pArg1, Object_143291CF0_1* pArg2)
{
    sub_000000014327DD50(pArg1, pArg2);
    pArg1->p00 = g_0000000148195738;
    pArg1->p20 = g_0000000148195748;
    pArg1->p28 = pArg2;
    pArg1->p30 = nullptr;
    pArg1->n38 = pArg1->p28->n28;
    pArg1->p40 = pArg1->p28->p30;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->n60 = 0;
    sub_00000001432AF360((Object_1432AF360*)(&pArg1->n68));
    sub_000000014101CB30(&pArg1->n78);
    sub_00000001432AEFF0(&pArg1->nB8);
    pArg1->nD0 = 0;
    sub_00000001432AEED0(&pArg1->nD8);
    return pArg1;
}
