// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436ACD80)(void*);
typedef void (*Fn_1436ACD80_1)(void*);
struct Object_1436ACD80;
struct Object_1436ACD80_1;
struct Object_1436ACD80_2;
struct Object_1436ACD80_3;
struct Object_1436ACD80_4;
struct Object_1436ACD80_4
{
    char c00;                               // 0x00
};
struct Object_1436ACD80_3
{
    unsigned char* p00;                     // 0x00
    Object_1436ACD80_3* p08;                // 0x08
};
struct Object_1436ACD80_2
{
    Object_1436ACD80_3* ap00[1];            // 0x00
    void* _unk0x08[2];
};
struct Object_1436ACD80_1
{
    char _unk0x00[0x18];
    Object_1436ACD80* p18;                  // 0x18
    char _unk0x20[0x320];
    Object_1436ACD80_3* p340;               // 0x340
    Object_1436ACD80_3* p348;               // 0x348
    char _unk0x350[0x77C];
    unsigned char nACC;                     // 0xACC
    char _unk0xACD[0xE];
    unsigned char nADB;                     // 0xADB
    char _unk0xADC[0x244];
    void* pD20;                             // 0xD20
    char _unk0xD28[0x4C0];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x64];
    void* p1250;                            // 0x1250
    char _unk0x1258[0x10];
    void* p1268;                            // 0x1268
    char _unk0x1270[0x1];
    unsigned char n1271;                    // 0x1271
};
struct Object_1436ACD80
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x108];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x1E8];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x2];
    unsigned char n3A7;                     // 0x3A7
    char _unk0x3A8[0xD];
    unsigned char n3B5;                     // 0x3B5
};

extern Fn_1436ACD80_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436ACD80 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADF80C[];   // 0x0000000149ADF80C
extern char g_0000000149ADF89C[];   // 0x0000000149ADF89C
extern char g_0000000149ADF8A8[];   // 0x0000000149ADF8A8
extern char g_0000000149ADF8B8[];   // 0x0000000149ADF8B8
extern char g_0000000149ADF8C8[];   // 0x0000000149ADF8C8
extern char g_0000000149ADF8D8[];   // 0x0000000149ADF8D8
extern char g_0000000149ADF8E8[];   // 0x0000000149ADF8E8
extern char g_0000000149ADF8F8[];   // 0x0000000149ADF8F8
extern char g_0000000149ADF908[];   // 0x0000000149ADF908
extern char g_0000000149ADF918[];   // 0x0000000149ADF918
extern char g_0000000149ADF928[];   // 0x0000000149ADF928
extern char g_0000000149ADF940[];   // 0x0000000149ADF940
extern char g_0000000149ADF958[];   // 0x0000000149ADF958
extern char g_0000000149ADF968[];   // 0x0000000149ADF968
extern char g_0000000149ADF978[];   // 0x0000000149ADF978
extern char g_0000000149ADF980[];   // 0x0000000149ADF980
extern char g_0000000149ADF988[];   // 0x0000000149ADF988
void sub_000000014367E850(void*);   // 0x000000014367E850
int sub_000000014367E950(void*, void*, ...);   // 0x000000014367E950
int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90

// 0x00000001436ACD80
int sub_00000001436ACD80(Object_1436ACD80_1* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_1436ACD80* pLocal1 = pArg1->p18;
    int nLocal2 = 1;
    Object_1436ACD80_2 tLocal3;
    switch (nArg2 ? 2 : pLocal1->n3A4 && !pLocal1->n3A7 ? 1 : 0)
    {
    case 0:
        tLocal3.ap00[0] = pArg1->p340;
        break;
    case 1:
        tLocal3.ap00[0] = pArg1->p340;
        if (pArg1->nACC)
        {
            tLocal3.ap00[1] = pArg1->p348;
            ++nLocal2;
        }
        break;
    case 2:
        if (pArg1->nACC)
        {
            tLocal3.ap00[0] = pArg1->p348;
            break;
        }
        tLocal3.ap00[0] = pArg1->p340;
    }
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        Object_1436ACD80_3* pLocal5 = tLocal3.ap00[nLocal4];
        while (pLocal5)
        {
            unsigned char* pLocal6 = nullptr;
            Object_1436ACD80_4* pLocal7 = (Object_1436ACD80_4*)strchr((const char*)pLocal5->p00, 58);
            if (!pLocal7)
            {
                pLocal7 = (Object_1436ACD80_4*)strchr((const char*)pLocal5->p00, 59);
                if (pLocal7)
                {
                    Object_1436ACD80_4* pLocal8 = pLocal7;
                    ++pLocal7;
                    while (pLocal7->c00 && sub_00000001436D3E90((unsigned char)pLocal7->c00))
                    {
                        ++pLocal7;
                    }
                    if (pLocal7->c00)
                        pLocal8 = nullptr;
                    else
                    {
                        --pLocal7;
                        if (pLocal7->c00 == 59)
                        {
                            pLocal6 = (unsigned char*)g_0000000149ADA088(pLocal5->p00);
                            if (!pLocal6)
                            {
                                sub_000000014367E850(pArg3);
                                return 27;
                            }
                            pLocal6[(long long)pLocal7 - (long long)pLocal5->p00] = 58;
                            pLocal8 = (Object_1436ACD80_4*)((long long)pLocal6 + ((long long)pLocal7 - (long long)pLocal5->p00));
                        }
                    }
                    pLocal7 = pLocal8;
                }
            }
            if (pLocal7)
            {
                ++pLocal7;
                while (pLocal7->c00 && sub_00000001436D3E90((unsigned char)pLocal7->c00))
                {
                    ++pLocal7;
                }
                if (pLocal7->c00 || pLocal6)
                {
                    int nLocal9 = 0;
                    unsigned char* pLocal10 = pLocal6 ? pLocal6 : pLocal5->p00;
                    if (pArg1->p1250 && sub_000000014369FA60(g_0000000149ADF89C, pLocal10, (void*)strlen(g_0000000149ADF80C)))
                    {
                    }
                    else if (pArg1->n11E8 == 2 && sub_000000014369FA60(g_0000000149ADF8B8, pLocal10, (void*)strlen(g_0000000149ADF8A8)))
                    {
                    }
                    else if (pArg1->n11E8 == 3 && sub_000000014369FA60(g_0000000149ADF8D8, pLocal10, (void*)strlen(g_0000000149ADF8C8)))
                    {
                    }
                    else if (pLocal1->n3B5 && sub_000000014369FA60(g_0000000149ADF8F8, pLocal10, (void*)strlen(g_0000000149ADF8E8)))
                    {
                    }
                    else if (pArg1->p1268 && sub_000000014369FA60(g_0000000149ADF918, pLocal10, (void*)strlen(g_0000000149ADF908)))
                    {
                    }
                    else if (pLocal1->n1B8 >= 20 && sub_000000014369FA60(g_0000000149ADF940, pLocal10, (void*)strlen(g_0000000149ADF928)))
                    {
                    }
                    else if ((sub_000000014369FA60(g_0000000149ADF968, pLocal10, (void*)strlen(g_0000000149ADF958)) || sub_000000014369FA60(g_0000000149ADF980, pLocal10, (void*)strlen(g_0000000149ADF978))) && pArg1->n1271 && pArg1->pD20 && !pArg1->nADB && !sub_000000014369FAA0(pArg1->pD20, pLocal1->pA8))
                    {
                    }
                    else
                        nLocal9 = sub_000000014367E950(pArg3, g_0000000149ADF988, pLocal10);
                    if (pLocal6)
                        gpfn_00000001418A86E8(pLocal6);
                    if (nLocal9 != 0)
                        return nLocal9;
                }
            }
            pLocal5 = pLocal5->p08;
        }
    }
    return 0;
}
