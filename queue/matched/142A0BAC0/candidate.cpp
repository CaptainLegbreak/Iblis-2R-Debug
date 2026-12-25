// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A0C670;
struct Object_142A0C670
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xF];
    int n130;                               // 0x130
    char _unk0x134[0x4];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x117];
    unsigned char n250;                     // 0x250
    unsigned char n251;                     // 0x251
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014299D430(void*, void*);   // 0x000000014299D430
void* sub_0000000142A0B9C0(void*);   // 0x0000000142A0B9C0
void* sub_0000000142A0BA40(void*);   // 0x0000000142A0BA40
void sub_0000000142A0C670(Object_142A0C670*, void*, ...);   // 0x0000000142A0C670
float sub_0000000142A0C900(void*);   // 0x0000000142A0C900
void sub_0000000142A0F420(void*, void*);   // 0x0000000142A0F420

// 0x0000000142A0BAC0
void* sub_0000000142A0BAC0(Object_142A0C670* pArg1)
{
    sub_0000000142A0B9C0(&pArg1->n100);
    sub_0000000142A0BA40(&pArg1->n110);
    sub_0000000142A0B9C0(&pArg1->n120);
    void* pLocal1 = &pArg1->n138;
    sub_000000014299D430(pLocal1, gszEmptyAssertText);
    sub_0000000142A0C900(pArg1);
    memset(&pArg1->n00, 0, 256);
    pArg1->n130 = -1;
    void* pLocal2 = &pArg1->n110;
    void* pLocal3 = (void*)"HELP";
    sub_0000000142A0F420(pLocal2, &pLocal3);
    void* pLocal4 = &pArg1->n110;
    void* pLocal5 = (void*)"HISTORY";
    sub_0000000142A0F420(pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n110;
    void* pLocal7 = (void*)"CLEAR";
    sub_0000000142A0F420(pLocal6, &pLocal7);
    void* pLocal8 = &pArg1->n110;
    void* pLocal9 = (void*)"CLASSIFY";
    sub_0000000142A0F420(pLocal8, &pLocal9);
    pArg1->n250 = 1;
    pArg1->n251 = 0;
    sub_0000000142A0C670(pArg1, (void*)"Welcome to Dear ImGui!");
    return pArg1;
}
