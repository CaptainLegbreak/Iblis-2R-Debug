// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_140699A10;
struct Object_140699A10
{
    char _unk0x00[0xB88];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0x27];
    unsigned char nBB0;                     // 0xBB0
};

extern unsigned char g_00000001489C8D0E;   // 0x00000001489C8D0E
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F57F10
void sub_0000000143F57F10(Object_140699A10* pArg1)
{
    if (sub_00000001404032B0(20))
    {
        sub_0000000140699A10(pArg1, &pArg1->nBB0);
        void* pLocal1;
        Object_140385240* pLocal2 = (Object_140385240*)(&pLocal1);
        void* pLocal3 = sub_0000000140385240(pLocal2, g_00000001489C8D0E);
        void* pLocal4;
        Object_140385240* pLocal5 = (Object_140385240*)(&pLocal4);
        void* pLocal6 = sub_0000000140385240(pLocal5, g_00000001489C8D0E);
        sub_00000001415DAFF0(pArg1, 2, 3, pLocal6, pLocal3);
        return;
    }
    sub_0000000140699A10(pArg1, &pArg1->nB88);
    void* pLocal7;
    Object_140385240* pLocal8 = (Object_140385240*)(&pLocal7);
    void* pLocal9 = sub_0000000140385240(pLocal8, g_00000001489C8D0E);
    void* pLocal10;
    Object_140385240* pLocal11 = (Object_140385240*)(&pLocal10);
    void* pLocal12 = sub_0000000140385240(pLocal11, g_00000001489C8D0E);
    sub_00000001415DAFF0(pArg1, 0, 1, pLocal12, pLocal9);
}
