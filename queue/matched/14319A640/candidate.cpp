// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14319A640;
struct Object_14319A640
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    short n200;                             // 0x200
    char _unk0x202[0x2];
    float f204;                             // 0x204
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x1F];
    void* p250;                             // 0x250
    unsigned char n258;                     // 0x258
    unsigned char n259;                     // 0x259
    unsigned char n25A;                     // 0x25A
    unsigned char n25B;                     // 0x25B
    unsigned char n25C;                     // 0x25C
};

extern char g_0000000147FF0950[];   // 0x0000000147FF0950
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_0000000142D4F9C0(void*);   // 0x0000000142D4F9C0
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0

// 0x000000014319A640
void* sub_000000014319A640(Object_14319A640* pArg1)
{
    sub_00000001431865C0(pArg1, 2);
    pArg1->p00 = g_0000000147FF0950;
    pArg1->n200 = 0;
    pArg1->f204 = 4.0f;
    pArg1->n208 = 0;
    void* pLocal1 = &pArg1->n210;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    void* pLocal2 = &pArg1->n218;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    void* pLocal3 = &pArg1->n220;
    sub_00000001414C1D70(pLocal3, g_000000014AF7A4B0);
    void* pLocal4 = &pArg1->n228;
    sub_00000001414C1D70(pLocal4, g_000000014AF7A4B0);
    sub_0000000142D4F9C0(&pArg1->n230);
    pArg1->p250 = (void*)-1;
    pArg1->n258 = 0;
    pArg1->n259 = 0;
    pArg1->n25A = 0;
    pArg1->n25B = 0;
    pArg1->n25C = 0;
    return pArg1;
}
