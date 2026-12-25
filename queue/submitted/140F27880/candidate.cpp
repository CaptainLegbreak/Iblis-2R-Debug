// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F27880;
struct Object_140F2CA10;
struct Object_140F2CA10_1;
struct Object_140F2CB40;
struct Object_140F27880
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x25B];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499ECDC0[];   // 0x00000001499ECDC0
void sub_0000000140F2CA10(Object_140F2CA10*, Object_140F2CA10_1*);   // 0x0000000140F2CA10
bool sub_0000000140F2CB20(void*, void*, void*, void*);   // 0x0000000140F2CB20
unsigned char sub_0000000140F2CB40(Object_140F2CB40*, short, void*, void*);   // 0x0000000140F2CB40

// 0x0000000140F27880
void sub_0000000140F27880(Object_140F27880* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[0] = (void*)sub_0000000140F2CA10;
    pArg1->p2E8 = g_00000001499ECDC0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    pArg1->n2F0 = 33;
    pArg1->p2F8 = (void*)sub_0000000140F2CB20;
    pArg1->p300 = (void*)sub_0000000140F2CB40;
}
