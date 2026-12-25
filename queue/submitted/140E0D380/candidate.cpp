// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E0D380;
struct Object_140E0D380_1;
struct Object_140E16E80;
struct Object_140E16E80_1;
struct Object_140E0D380_1
{
    char _unk0x00[0x64];
};
struct Object_140E0D380
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0D380_1 t20;                 // 0x20
    char _unk0x84[0x1EC];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499DE540[];   // 0x00000001499DE540
void sub_0000000140E15340(void*, void*);   // 0x0000000140E15340
void sub_0000000140E158A0(void*, void*);   // 0x0000000140E158A0
void sub_0000000140E15CC0(void*, void*);   // 0x0000000140E15CC0
int sub_0000000140E163A0(void*, void*);   // 0x0000000140E163A0
int sub_0000000140E16720(void*, void*);   // 0x0000000140E16720
void sub_0000000140E16B30(void*, void*);   // 0x0000000140E16B30
bool sub_0000000140E16D80(void*, short, void*, void*);   // 0x0000000140E16D80
void sub_0000000140E16DF0(void*);   // 0x0000000140E16DF0
void sub_0000000140E16E80(Object_140E16E80*, Object_140E16E80_1*);   // 0x0000000140E16E80

// 0x0000000140E0D380
void sub_0000000140E0D380(Object_140E0D380* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E163A0;
    pArg1->ap270[3] = (void*)sub_0000000140E16B30;
    pArg1->ap270[8] = (void*)sub_0000000140E16720;
    pArg1->ap270[0] = (void*)sub_0000000140E15CC0;
    pArg1->ap270[2] = (void*)sub_0000000140E15340;
    pArg1->ap270[11] = (void*)sub_0000000140E158A0;
    pArg1->ap270[13] = (void*)sub_0000000140E16E80;
    pArg1->p2E8 = g_00000001499DE540;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0D380_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 39;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140E16D80;
    pArg1->p308 = (void*)sub_0000000140E16DF0;
    pArg1->n18 = 36;
}
