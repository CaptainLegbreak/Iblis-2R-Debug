// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_144F14520;
struct Object_144F146C0_1;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Object_144F14520
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x4F];
    int nC8;                                // 0xC8
    char _unk0xCC[0x2C];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x67];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned long long n180;                // 0x180
    unsigned long long n188;                // 0x188
    char _unk0x190[0x88];
    unsigned char n218;                     // 0x218
};

extern char g_000000014935BFD6[];   // 0x000000014935BFD6
extern char g_000000014935BFD7[];   // 0x000000014935BFD7
extern char g_000000014935BFE2[];   // 0x000000014935BFE2
extern char g_000000014935BFE3[];   // 0x000000014935BFE3
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void sub_0000000144F14520(Object_144F14520*, void*);   // 0x0000000144F14520
int sub_0000000144F14610(void*, void*, void*, void*);   // 0x0000000144F14610
void sub_0000000144F146C0(Object_144F146C0_1*, Object_14038C1A0*);   // 0x0000000144F146C0
unsigned char sub_0000000144F14B40(void*, void*);   // 0x0000000144F14B40

// 0x0000000144F13620
void sub_0000000144F13620(Object_144F14520* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n188 == 0)
        return;
    int nLocal1 = 0;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal3));
    if (sub_00000001403975D0(&tLocal2))
    {
        nLocal1 |= 2;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n100), g_000000014935BFD6);
    }
    do
    {
        int nLocal4 = sub_0000000144F14610(pArg1, (void*)((long long)sub_0000000140347B60(&pArg1->n168) + pArg1->n180), (void*)pArg1->n188, &pArg1->n218);
        if (nLocal4 == -1)
            break;
        Buffer tLocal5;
        unsigned char nLocal6;
        sub_00000001403840C0(&tLocal5, (void*)((long long)sub_0000000140347B60(&pArg1->n168) + pArg1->n180), (void*)(long long)nLocal4, sub_0000000140335370(&nLocal6));
        Buffer tLocal7;
        unsigned char nLocal8;
        sub_00000001403353E0(&tLocal7, (void const*)"Sec-WebSocket-Accept: ", (unsigned long long)sub_0000000140335370(&nLocal8));
        Buffer tLocal9;
        unsigned char nLocal10 = sub_0000000144F14B40(&tLocal7, sub_000000014039A230(&tLocal5, &tLocal9, nullptr, sub_000000014033EFC0(&tLocal7)));
        FreeBuffer(tLocal9);
        if (nLocal10)
        {
            sub_0000000144F14520(pArg1, &pArg1->n50);
            Buffer tLocal11;
            bool bLocal12 = sub_000000014066A300(&pArg1->n78, sub_000000014039A230(&tLocal5, &tLocal11, sub_000000014033EFC0(&tLocal7), (void*)((long long)sub_000000014033EFC0(&tLocal5) - (long long)sub_000000014033EFC0(&tLocal7))));
            FreeBuffer(tLocal11);
            if (bLocal12)
            {
                pArg1->nF8 = 8;
                pArg1->nC8 = 400;
                Object_14038C1A0 tLocal13;
                unsigned char nLocal14;
                sub_00000001403353E0(&tLocal13, (void const*)g_000000014935BFD7, (unsigned long long)sub_0000000140335370(&nLocal14));
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, &tLocal13);
                FreeBuffer(*(Buffer*)(&tLocal13));
                FreeBuffer(tLocal7);
                FreeBuffer(tLocal5);
                FreeBuffer(tLocal2);
                return;
            }
            nLocal1 |= 1;
        }
        Buffer tLocal15;
        unsigned char nLocal16;
        sub_00000001403353E0(&tLocal15, (void const*)"Sec-WebSocket-Protocol: ", (unsigned long long)sub_0000000140335370(&nLocal16));
        Buffer tLocal17;
        unsigned char nLocal18 = sub_0000000144F14B40(&tLocal15, sub_000000014039A230(&tLocal5, &tLocal17, nullptr, sub_000000014033EFC0(&tLocal15)));
        FreeBuffer(tLocal17);
        if (nLocal18)
        {
            Buffer tLocal19;
            String_000000014005D040(&pArg1->n100, sub_000000014039A230(&tLocal5, &tLocal19, sub_000000014033EFC0(&tLocal15), (void*)((long long)sub_000000014033EFC0(&tLocal5) - (long long)sub_000000014033EFC0(&tLocal15))));
            FreeBuffer(tLocal19);
            if (sub_00000001404819E0(&tLocal2, &pArg1->n100, nullptr) == (void*)-1)
            {
                pArg1->nF8 = 8;
                pArg1->nC8 = 400;
                Object_14038C1A0 tLocal20;
                unsigned char nLocal21;
                sub_00000001403353E0(&tLocal20, (void const*)g_000000014935BFE2, (unsigned long long)sub_0000000140335370(&nLocal21));
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, &tLocal20);
                FreeBuffer(*(Buffer*)(&tLocal20));
                FreeBuffer(tLocal15);
                FreeBuffer(tLocal7);
                FreeBuffer(tLocal5);
                FreeBuffer(tLocal2);
                return;
            }
            nLocal1 |= 2;
        }
        pArg1->n180 += (long long)nLocal4 + (long long)sub_000000014033EFC0(&pArg1->n218);
        FreeBuffer(tLocal15);
        FreeBuffer(tLocal7);
        FreeBuffer(tLocal5);
    } while (pArg1->n180 < pArg1->n188);
    if (nLocal1 != 3)
    {
        pArg1->nF8 = 8;
        pArg1->nC8 = 400;
        Object_14038C1A0 tLocal22;
        unsigned char nLocal23;
        sub_00000001403353E0(&tLocal22, (void const*)g_000000014935BFE3, (unsigned long long)sub_0000000140335370(&nLocal23));
        sub_0000000144F146C0((Object_144F146C0_1*)pArg1, &tLocal22);
        FreeBuffer(*(Buffer*)(&tLocal22));
        FreeBuffer(tLocal2);
        return;
    }
    pArg1->nF8 = 7;
    FreeBuffer(tLocal2);
}
