// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436AD370;
struct Object_1436AD370_1;
struct Object_1436AD370_2;
struct Object_1436AD370_2
{
    void* p00;                              // 0x00
    Object_1436AD370_2* p08;                // 0x08
};
struct Object_1436AD370_1
{
    char _unk0x00[0xACE];
    unsigned char nACE;                     // 0xACE
};
struct Object_1436AD370
{
    char c00;                               // 0x00
    char c01;                               // 0x01
};

extern char g_0000000149ADF504[];   // 0x0000000149ADF504
extern char g_0000000149ADF52C[];   // 0x0000000149ADF52C
extern char g_0000000149ADF574[];   // 0x0000000149ADF574
extern char g_0000000149ADF59C[];   // 0x0000000149ADF59C
extern char g_0000000149ADF868[];   // 0x0000000149ADF868
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x00000001436AD370
int sub_00000001436AD370(Object_1436AD370_2* pArg1, void* pArg2, Object_1436AD370_1* pArg3)
{
    Object_1436AD370* pLocal1 = nullptr;
    int nLocal2 = 0;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    if (pArg3->nACE)
    {
        pLocal3 = g_0000000149ADF504;
        pLocal4 = g_0000000149ADF52C;
    }
    else
    {
        pLocal3 = g_0000000149ADF574;
        pLocal4 = g_0000000149ADF59C;
    }
    while (pArg1)
    {
        pLocal1 = (Object_1436AD370*)strchr((const char*)pArg1->p00, 58);
        if (pLocal1 && pLocal1->c01 == 32)
        {
            nLocal2 = sub_000000014367E900(pArg2, pArg1->p00);
            if (nLocal2 != 0)
                return nLocal2;
            nLocal2 = sub_000000014367E900(pArg2, pLocal3);
            if (nLocal2 != 0)
                return nLocal2;
        }
        else
            sub_0000000143694A40(pArg3, g_0000000149ADF868);
        pArg1 = pArg1->p08;
    }
    nLocal2 = sub_000000014367E900(pArg2, pLocal4);
    return nLocal2;
}
