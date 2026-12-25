// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367C190;
struct Object_14367C190
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    char* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x18];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x1];
    unsigned char n53;                      // 0x53
};

extern char g_0000000149ADC8EC[];   // 0x0000000149ADC8EC
extern char g_0000000149ADC8F4[];   // 0x0000000149ADC8F4
extern char g_0000000149ADC944[];   // 0x0000000149ADC944
extern char g_0000000149ADC954[];   // 0x0000000149ADC954
extern char g_0000000149ADC95C[];   // 0x0000000149ADC95C
extern char g_0000000149ADC964[];   // 0x0000000149ADC964
extern char g_0000000149ADC970[];   // 0x0000000149ADC970
extern char g_0000000149ADC978[];   // 0x0000000149ADC978
extern char g_0000000149ADC988[];   // 0x0000000149ADC988
extern char g_000000014B07BF2C[];   // 0x000000014B07BF2C
extern char g_000000014B07BF2D[];   // 0x000000014B07BF2D
extern char g_000000014B07BF2E[];   // 0x000000014B07BF2E
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950

// 0x000000014367C190
void* sub_000000014367C190(Object_14367C190* pArg1)
{
    return sub_000000014369C950(g_0000000149ADC988, pArg1->n53 ? g_0000000149ADC978 : g_000000014B07BF2E, pArg1->n50 && pArg1->p28 && pArg1->p28[0] != 46 ? g_0000000149ADC944 : g_000000014B07BF2D, pArg1->p28 ? pArg1->p28 : g_0000000149ADC970, pArg1->n50 ? g_0000000149ADC95C : g_0000000149ADC964, pArg1->p18 ? pArg1->p18 : g_0000000149ADC8F4, pArg1->n51 ? g_0000000149ADC954 : g_0000000149ADC8EC, pArg1->p30, pArg1->p08, pArg1->p10 ? pArg1->p10 : g_000000014B07BF2C);
}
