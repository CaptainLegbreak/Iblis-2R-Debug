// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct sub_000000014040D6D0_Value;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x13F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x13F];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x13F];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x13F];
    unsigned char n690;                     // 0x690
    char _unk0x691[0x13F];
    int n7D0;                               // 0x7D0
    int n7D4;                               // 0x7D4
    int n7D8;                               // 0x7D8
    int n7DC;                               // 0x7DC
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    float f7F0;                             // 0x7F0
    float f7F4;                             // 0x7F4
    float f7F8;                             // 0x7F8
    float f7FC;                             // 0x7FC
    float f800;                             // 0x800
    float f804;                             // 0x804
    float f808;                             // 0x808
    float f80C;                             // 0x80C
    float f810;                             // 0x810
    float f814;                             // 0x814
    float f818;                             // 0x818
    float f81C;                             // 0x81C
    int n820;                               // 0x820
    int n824;                               // 0x824
    int n828;                               // 0x828
    int n82C;                               // 0x82C
    int n830;                               // 0x830
    int n834;                               // 0x834
    int n838;                               // 0x838
    int n83C;                               // 0x83C
    int n840;                               // 0x840
    int n844;                               // 0x844
    int n848;                               // 0x848
    int n84C;                               // 0x84C
    int n850;                               // 0x850
    int n854;                               // 0x854
    int n858;                               // 0x858
    int n85C;                               // 0x85C
    unsigned char n860;                     // 0x860
    char _unk0x861[0xB];
    unsigned char n86C;                     // 0x86C
    char _unk0x86D[0x1F];
    unsigned char n88C;                     // 0x88C
    char _unk0x88D[0xB];
    unsigned char n898;                     // 0x898
    char _unk0x899[0x27];
    unsigned char n8C0;                     // 0x8C0
    char _unk0x8C1[0x7];
    unsigned char n8C8;                     // 0x8C8
    char _unk0x8C9[0xF];
    int n8D8;                               // 0x8D8
    int n8DC;                               // 0x8DC
    int n8E0;                               // 0x8E0
    int n8E4;                               // 0x8E4
    int n8E8;                               // 0x8E8
    int n8EC;                               // 0x8EC
    int n8F0;                               // 0x8F0
    int n8F4;                               // 0x8F4
    void* p8F8;                             // 0x8F8
    unsigned char n900;                     // 0x900
};

extern char g_00000001489C6730[];   // 0x00000001489C6730
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F4AA70
void* sub_0000000143F4AA70(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C6730;
    VectorConstructorIterator(&pArg1->n190, 40, 8, (void(*)(void*))(void*)InlineString16);
    VectorConstructorIterator(&pArg1->n2D0, 40, 8, (void(*)(void*))(void*)InlineString16);
    VectorConstructorIterator(&pArg1->n410, 40, 8, (void(*)(void*))(void*)InlineString16);
    VectorConstructorIterator(&pArg1->n550, 40, 8, (void(*)(void*))(void*)InlineString16);
    VectorConstructorIterator(&pArg1->n690, 40, 8, (void(*)(void*))(void*)InlineString16);
    pArg1->n7D0 = 255;
    pArg1->n7D4 = 0;
    pArg1->n7D8 = 0;
    pArg1->n7DC = 255;
    pArg1->n7E0 = 0;
    pArg1->n7E4 = 0;
    pArg1->n7E8 = 255;
    pArg1->n7EC = 255;
    pArg1->f7F0 = 0.5f;
    pArg1->f7F4 = 0.5f;
    pArg1->f7F8 = 0.5f;
    pArg1->f7FC = 1.0f;
    pArg1->f800 = 0.4f;
    pArg1->f804 = 0.4f;
    pArg1->f808 = 1.0f;
    pArg1->f80C = 1.0f;
    pArg1->f810 = 0.4f;
    pArg1->f814 = 0.4f;
    pArg1->f818 = 1.0f;
    pArg1->f81C = 1.0f;
    pArg1->n820 = 255;
    pArg1->n824 = 255;
    pArg1->n828 = 255;
    pArg1->n82C = 255;
    pArg1->n830 = 255;
    pArg1->n834 = 255;
    pArg1->n838 = 255;
    pArg1->n83C = 255;
    pArg1->n840 = 255;
    pArg1->n844 = 255;
    pArg1->n848 = 255;
    pArg1->n84C = 255;
    pArg1->n850 = 255;
    pArg1->n854 = 255;
    pArg1->n858 = 255;
    pArg1->n85C = 255;
    __stosb((unsigned char*)(&pArg1->n860), 0, 12);
    __stosb((unsigned char*)(&pArg1->n86C), 0, 32);
    __stosb((unsigned char*)(&pArg1->n88C), 0, 8);
    InlineString16(&pArg1->n898);
    __stosb((unsigned char*)(&pArg1->n8C0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n8C8), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n8C8));
    pArg1->n8D8 = 255;
    pArg1->n8DC = 255;
    pArg1->n8E0 = 255;
    pArg1->n8E4 = 255;
    pArg1->n8E8 = 255;
    pArg1->n8EC = 255;
    pArg1->n8F0 = 255;
    pArg1->n8F4 = 255;
    pArg1->p8F8 = nullptr;
    pArg1->n900 = 0;
    return pArg1;
}
