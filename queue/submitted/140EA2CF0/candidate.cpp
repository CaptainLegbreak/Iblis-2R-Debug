// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140EA2CF0;
struct Object_140EA2CF0_1;
struct Object_140EADD00;
struct Object_140EADD00_1;
struct Object_140EADDB0;
struct Object_140EADDB0_1;
struct Object_140EAE0B0;
struct Object_140EA2CF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA2CF0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499E7D70[];   // 0x00000001499E7D70
void ACT2Q7_Callback11_ScrollMessage(Object_140EADD00_1*, Object_140EADD00*);   // 0x0000000140EADD00
void ACT2Q7_Callback00_NpcActivate(Object_140EADDB0*, Object_140EADDB0_1*);   // 0x0000000140EADDB0
void sub_0000000140EAE070(void*, void*);   // 0x0000000140EAE070
bool sub_0000000140EAE090(void*, void*, void*, void*);   // 0x0000000140EAE090
unsigned char ACT2Q7_ActiveFilterCallback(Object_140EAE0B0*, short, void*, void*);   // 0x0000000140EAE0B0

// 0x0000000140EA2CF0
void sub_0000000140EA2CF0(Object_140EA2CF0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[11] = (void*)ACT2Q7_Callback11_ScrollMessage;
    pArg1->ap270[0] = (void*)ACT2Q7_Callback00_NpcActivate;
    pArg1->ap270[8] = (void*)sub_0000000140EAE070;
    pArg1->p2E8 = g_00000001499E7D70;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    Object_140EA2CF0_1 tLocal1 = {};
    pArg1->n20 = tLocal1.n00;
    unsigned char* pLocal2 = &pArg1->n20;
    *pLocal2 = 0;
    pArg1->n2F0 = 30;
    pArg1->p2F8 = (void*)sub_0000000140EAE090;
    pArg1->p300 = (void*)ACT2Q7_ActiveFilterCallback;
}
