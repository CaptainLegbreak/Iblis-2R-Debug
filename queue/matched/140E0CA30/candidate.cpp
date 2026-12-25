// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E0CA30;
struct Object_140E0CA30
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

extern char g_00000001499DCF10[];   // 0x00000001499DCF10
void sub_0000000140E0E6A0(void*, void*);   // 0x0000000140E0E6A0
void sub_0000000140E0E870(void*, void*);   // 0x0000000140E0E870
bool sub_0000000140E0E9F0(void*, void*, void*, void*, void*);   // 0x0000000140E0E9F0
bool sub_0000000140E0EA20(void*, unsigned short, void*, void*);   // 0x0000000140E0EA20

// 0x0000000140E0CA30
void sub_0000000140E0CA30(Object_140E0CA30* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[11] = (void*)sub_0000000140E0E6A0;
    pArg1->ap270[0] = (void*)sub_0000000140E0E870;
    pArg1->p2E8 = g_00000001499DCF10;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    pArg1->n2F0 = 42;
    pArg1->p2F8 = (void*)sub_0000000140E0E9F0;
    pArg1->p300 = (void*)sub_0000000140E0EA20;
}
