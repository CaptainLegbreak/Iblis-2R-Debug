// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F334E0;
struct Object_140F334E0_1;
struct Object_140F334E0_1
{
    void* _unk0x00[8];
};
struct Object_140F334E0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0xA];
    Object_140F334E0_1 t20;                 // 0x20
    char _unk0x60[0x210];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EEEF0[];   // 0x00000001499EEEF0
bool sub_0000000140F3D3B0(void*, short, void*, void*);   // 0x0000000140F3D3B0
void sub_0000000140F3D810(void*, void*);   // 0x0000000140F3D810
void sub_0000000140F3DA80(void*, void*);   // 0x0000000140F3DA80
void sub_0000000140F3DE40(void*, void*);   // 0x0000000140F3DE40
void sub_0000000140F3E0A0(void*, void*);   // 0x0000000140F3E0A0
void* sub_0000000140F3E3B0(void*, void*);   // 0x0000000140F3E3B0
bool sub_0000000140F3E800(void*);   // 0x0000000140F3E800
void sub_0000000140F3E850(void*, void*);   // 0x0000000140F3E850

// 0x0000000140F334E0
void sub_0000000140F334E0(Object_140F334E0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499EEEF0;
    pArg1->n12 = 1;
    pArg1->ap270[8] = (void*)sub_0000000140F3E3B0;
    pArg1->ap270[0] = (void*)sub_0000000140F3D810;
    pArg1->ap270[11] = (void*)sub_0000000140F3DE40;
    pArg1->ap270[3] = (void*)sub_0000000140F3DA80;
    pArg1->ap270[13] = (void*)sub_0000000140F3E850;
    pArg1->ap270[10] = (void*)sub_0000000140F3E0A0;
    pArg1->p308 = (void*)sub_0000000140F3E800;
    pArg1->n14 = 0;
    pArg1->n2F0 = 22;
    pArg1->n15 = 6;
    pArg1->p2F8 = nullptr;
    pArg1->p300 = (void*)sub_0000000140F3D3B0;
    Object_140F334E0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
}
