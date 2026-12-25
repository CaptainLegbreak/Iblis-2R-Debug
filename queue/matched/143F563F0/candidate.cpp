// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_143F563F0;
struct Object_143F563F0
{
    char _unk0x00[0xBF8];
    int nBF8;                               // 0xBF8
    int nBFC;                               // 0xBFC
    unsigned char nC00;                     // 0xC00
    char _unk0xC01[0x3];
    int nC04;                               // 0xC04
    int nC08;                               // 0xC08
};

extern unsigned char g_00000001489C83ED;   // 0x00000001489C83ED
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_0000000143F53690(void*);   // 0x0000000143F53690

// 0x0000000143F563F0
void sub_0000000143F563F0(Object_143F563F0* pArg1)
{
    unsigned char nLocal1 = pArg1->nC00;
    pArg1->nC00 = sub_00000001404032B0(16);
    if (sub_000000014039CF30(sub_0000000140367E00()))
    {
        pArg1->nC00 = 0;
        sub_00000001404035E0(16, 0);
    }
    if (nLocal1 != pArg1->nC00)
    {
        void* pLocal2;
        Object_140385240* pLocal3 = (Object_140385240*)(&pLocal2);
        void* pLocal4 = sub_0000000140385240(pLocal3, g_00000001489C83ED);
        void* pLocal5;
        Object_140385240* pLocal6 = (Object_140385240*)(&pLocal5);
        void* pLocal7 = sub_0000000140385240(pLocal6, g_00000001489C83ED);
        sub_00000001415DAFF0(pArg1, pArg1->nC00 ? pArg1->nBF8 : pArg1->nC04, pArg1->nC00 ? pArg1->nBFC : pArg1->nC08, pLocal7, pLocal4);
    }
    sub_0000000143F53690(pArg1);
}
