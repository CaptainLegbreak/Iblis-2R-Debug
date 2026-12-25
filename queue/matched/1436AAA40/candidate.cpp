// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436A8E10;
struct Object_1436A8EF0;
struct Object_1436AAA40;
struct Object_1436AAA40_1;
struct Object_1436AAA40_2;
struct Object_1436AAA40_2
{
    char _unk0x00[0xC8];
    Object_1436A8EF0* pC8;                  // 0xC8
    char _unk0xD0[0x630];
    int n700;                               // 0x700
    char _unk0x704[0x41E];
    unsigned char nB22;                     // 0xB22
};
struct Object_1436AAA40_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1436AAA40
{
    char _unk0x00[0x110];
};

extern char g_0000000149ADF234[];   // 0x0000000149ADF234
extern char g_0000000149ADF238[];   // 0x0000000149ADF238
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436A8E10(Object_1436A8E10*, void*, void*);   // 0x00000001436A8E10
void* sub_00000001436A8EF0(Object_1436A8EF0*, void*, void*);   // 0x00000001436A8EF0
void* sub_00000001436A96A0(void*);   // 0x00000001436A96A0
int sub_00000001436AA890(unsigned char*, int, unsigned char*, void*);   // 0x00000001436AA890
int sub_00000001436AA960(void*, void*);   // 0x00000001436AA960

// 0x00000001436AAA40
void* sub_00000001436AAA40(Object_1436AAA40_2* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = nullptr;
    Object_1436AAA40 tLocal2;
    sub_00000001436AA890((unsigned char*)pArg2, nArg3, (unsigned char*)(&tLocal2), (void*)262);
    Object_1436AAA40_1* pLocal3 = (Object_1436AAA40_1*)strlen((const char*)(&tLocal2));
    pLocal1 = sub_00000001436A8EF0(pArg1->pC8, &tLocal2, &pLocal3->n01);
    if (!pLocal1 && pArg1->nB22)
    {
        sub_00000001436AA890((unsigned char*)g_0000000149ADF234, nArg3, (unsigned char*)(&tLocal2), (void*)262);
        pLocal3 = (Object_1436AAA40_1*)strlen((const char*)(&tLocal2));
        pLocal1 = sub_00000001436A8EF0(pArg1->pC8, &tLocal2, &pLocal3->n01);
    }
    if (pLocal1 && pArg1->n700 != -1)
    {
        void* pLocal4;
        sub_00000001436A96A0(&pLocal4);
        int nLocal5 = pArg1->n700;
        if (sub_00000001436AA960(&nLocal5, pLocal1))
        {
            sub_0000000143694A40(pArg1, g_0000000149ADF238);
            pLocal1 = nullptr;
            sub_00000001436A8E10((Object_1436A8E10*)pArg1->pC8, &tLocal2, &pLocal3->n01);
        }
    }
    return pLocal1;
}
