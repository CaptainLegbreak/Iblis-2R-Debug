// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204C00;
struct Object_145204C50;
struct Object_145204C50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};

extern char g_00000001493A60D0[];   // 0x00000001493A60D0
extern char g_00000001493A60E8[];   // 0x00000001493A60E8
void* sub_0000000140345480(void*);   // 0x0000000140345480
void* sub_0000000142A174B0(void*, void*, void*);   // 0x0000000142A174B0
void* sub_0000000145204B80(void*);   // 0x0000000145204B80
void* sub_0000000145204C00(Object_145204C00*, void*);   // 0x0000000145204C00
void* sub_0000000145204F90(void*);   // 0x0000000145204F90
void* sub_0000000145205E00(void*);   // 0x0000000145205E00

// 0x0000000145204C50
void* sub_0000000145204C50(Object_145204C50* pArg1, void* pArg2)
{
    sub_0000000145204B80(pArg1);
    Object_145204C00* pLocal1 = (Object_145204C00*)(&pArg1->p10);
    sub_0000000145204C00(pLocal1, pArg2);
    sub_0000000140345480(&pArg1->p08);
    pArg1->p00 = g_00000001493A60D0;
    pArg1->p08 = g_00000001493A60E8;
    sub_0000000145204F90(&pArg1->n30);
    void* pLocal2 = sub_0000000145205E00(&pArg1->n30);
    pArg1->p10 = sub_0000000142A174B0(pArg1 ? &pArg1->p08 : nullptr, pLocal2, nullptr);
    return pArg1;
}
