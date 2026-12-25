// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14049A650;
struct Object_14049A650_1;
struct Object_14049A650_2;
struct sub_000000014033A950_Object;
struct Object_14049A650_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_14049A650* p08;                  // 0x08
};
struct Object_14049A650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_14049A650
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1003];
    Object_14049A650* p1008;                // 0x1008
};

extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
extern char g_0000000149D5BAC0[];   // 0x0000000149D5BAC0
extern Object_14049A650* g_0000000149D5BB60;   // 0x0000000149D5BB60
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140499280(unsigned char, int, void*);   // 0x0000000140499280
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049A9A0(void*);   // 0x000000014049A9A0
void* sub_000000014049AB90(void*);   // 0x000000014049AB90

// 0x000000014049A650
void sub_000000014049A650(Object_14049A650_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149D5BAB0);
    if (nArg3 == 3)
    {
        Object_14049A650* pLocal2 = (Object_14049A650*)sub_000000014049A9A0(g_0000000149D5BAC0);
        sub_00000001403361E0(pLocal2, (void*)0x1010);
        memcpy(&pLocal2->n04, sub_000000014049AB90(sub_000000014049A420(pArg2)), 0x800);
        sub_0000000140499280(pArg1->n00, pArg1->n04, pLocal2);
        pLocal2->n00 = pArg1->n04;
        pLocal2->p1008 = g_0000000149D5BB60;
        g_0000000149D5BB60 = pLocal2;
        g_0000000149D5BAB8[pArg1->n04].p08 = pLocal2;
    }
    g_0000000149D5BAB8[pArg1->n04].n00 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
