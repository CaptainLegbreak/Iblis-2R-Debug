// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571D30;
struct Object_1405D8290;
struct Object_1405D8290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
    char _unk0x46649[0x2EF7];
    void* p49540;                           // 0x49540
    unsigned char n49548;                   // 0x49548
    char _unk0x49549[0x3];
    int n4954C;                             // 0x4954C
};

extern char g_0000000145C3CC18[];   // 0x0000000145C3CC18
void* sub_0000000140571D30(Object_140571D30*);   // 0x0000000140571D30
void* sub_00000001405D8930(void*);   // 0x00000001405D8930
void* sub_00000001405D8960(void*);   // 0x00000001405D8960

// 0x00000001405D8290
void* sub_00000001405D8290(Object_1405D8290* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145C3CC18;
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n08));
    pArg1->f128 = 0.0f;
    pArg1->f12C = 0.0f;
    sub_00000001405D8960(&pArg1->n130);
    sub_00000001405D8930(&pArg1->n46648);
    pArg1->p49540 = pArg2;
    pArg1->n49548 = 0;
    pArg1->n4954C = 0;
    return pArg1;
}
