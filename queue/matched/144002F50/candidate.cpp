// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144002F50;
struct Object_144002F50_1;
struct Object_144002F50_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144002F50
{
    void* _unk0x00[3];
};

extern char g_000000014B84D508[];   // 0x000000014B84D508
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E3C0(void*, void*);   // 0x000000014400E3C0
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144002F50
bool sub_0000000144002F50(void* pArg1)
{
    bool bLocal1 = false;
    Object_144002F50 tLocal2;
    sub_0000000140384160_Arg(&tLocal2, pArg1);
    void* pLocal3;
    sub_000000014400E400(g_000000014B84D508, &pLocal3, &tLocal2);
    void* pLocal4 = &pLocal3;
    void* pLocal5;
    if (sub_000000014400BA80(pLocal4, sub_000000014400E3C0(g_000000014B84D508, &pLocal5)))
        bLocal1 = sub_0000000140388CA0(((Object_144002F50_1*)sub_000000014400BB30(pLocal4))->n30) == sub_0000000140388CA0(3);
    return bLocal1;
}
