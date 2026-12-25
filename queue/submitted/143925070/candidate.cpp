// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143925070;
struct Object_143925070_1;
struct Object_1439257F0;
struct Object_143925070_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143925070
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

extern char g_0000000148348AF8[];   // 0x0000000148348AF8
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void* sub_0000000143925790(void*, int);   // 0x0000000143925790
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439257F0(Object_1439257F0*);   // 0x00000001439257F0
void* sub_0000000143925850(void*);   // 0x0000000143925850

// 0x0000000143925070
void* sub_0000000143925070(Object_143925070* pArg1, void* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_0000000148348AF8;
    sub_0000000143925790(&pArg1->n08, (int)(&((Object_143925070_1*)strlen((const char*)pArg2))->n01));
    pArg1->n18 = 0;
    sub_00000001439257F0((Object_1439257F0*)(&pArg1->n20));
    strcpy((char*)sub_0000000143925850(&pArg1->n08), (const char*)pArg2);
    return pArg1;
}
