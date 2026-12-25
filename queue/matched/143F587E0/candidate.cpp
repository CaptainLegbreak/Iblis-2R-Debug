// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_143F587E0;
struct Object_143F587E0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    unsigned char nB90;                     // 0xB90
    char _unk0xB91[0x3];
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    unsigned char nB9C;                     // 0xB9C
};

extern unsigned char g_00000001489C8FD0;   // 0x00000001489C8FD0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001403681E0();   // 0x00000001403681E0
void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0

// 0x0000000143F587E0
void sub_0000000143F587E0(Object_143F587E0* pArg1, unsigned char nArg2)
{
    bool bLocal1 = nArg2 && sub_0000000140336790();
    if ((nArg2 ? !sub_00000001403681E0() ? 1 : 0 : sub_00000001403681E0()) != 0)
    {
        void* pLocal2;
        Object_140385240* pLocal3 = (Object_140385240*)(&pLocal2);
        void* pLocal4 = sub_0000000140385240(pLocal3, g_00000001489C8FD0);
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = sub_00000001403851E0(pLocal6, &pArg1->nB9C);
        int nLocal8 = pArg1->nB98;
        sub_00000001415DAFF0(pArg1, bLocal1 ? pArg1->nB98 : pArg1->nB94, nLocal8, pLocal7, pLocal4);
        return;
    }
    void* pLocal9;
    Object_140385240* pLocal10 = (Object_140385240*)(&pLocal9);
    void* pLocal11 = sub_0000000140385240(pLocal10, g_00000001489C8FD0);
    void* pLocal12;
    void* pLocal13 = &pLocal12;
    void* pLocal14 = sub_00000001403851E0(pLocal13, &pArg1->nB90);
    int nLocal15 = pArg1->nB8C;
    sub_00000001415DAFF0(pArg1, bLocal1 ? pArg1->nB8C : pArg1->nB88, nLocal15, pLocal14, pLocal11);
}
