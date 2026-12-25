// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143636F10;
struct Object_143636F10_1;
struct Object_143636F10_2;
struct Object_143636F10_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143636F10_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_143636F10
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    void* p50;                              // 0x50
    char* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

extern char g_0000000148240F20[];   // 0x0000000148240F20
void* sub_0000000140A3DAF0(void*, void*);   // 0x0000000140A3DAF0
void* sub_000000014365B310(void*, void*, void*);   // 0x000000014365B310
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000143636F10
void* sub_0000000143636F10(Object_143636F10* pArg1, void* pArg2, Object_143636F10_1* pArg3)
{
    sub_000000014365B310(pArg1, pArg2, (void*)(unsigned long long)pArg3->n00);
    pArg1->p00 = g_0000000148240F20;
    pArg1->p50 = pArg2;
    pArg1->p58 = nullptr;
    pArg1->p60 = pArg3->p20;
    pArg1->p68 = pArg3->p28;
    sub_000000014378F650(&pArg1->n70);
    if (pArg3->p18)
    {
        long long nLocal1 = (long long)(&((Object_143636F10_2*)strlen((const char*)pArg3->p18))->n01);
        if ((unsigned long long)nLocal1 > 1)
        {
            void* pLocal2 = pArg1->p50;
            pArg1->p58 = (char*)sub_0000000140A3DAF0(pLocal2, (void*)nLocal1);
            memcpy(pArg1->p58, pArg3->p18, nLocal1);
            --nLocal1;
            --nLocal1;
            while ((unsigned long long)nLocal1 > 0 && (pArg1->p58[nLocal1] == 47 || pArg1->p58[nLocal1] == 92))
            {
                pArg1->p58[nLocal1] = 0;
                --nLocal1;
            }
        }
    }
    return pArg1;
}
