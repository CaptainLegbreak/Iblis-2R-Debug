// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_1415DB1B0;
struct Object_1415DB1B0
{
    char _unk0x00[0x7E8];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
};
struct Object_140385240
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145FA5E2F;   // 0x0000000145FA5E2F
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415DB1B0
void sub_00000001415DB1B0(Object_1415DB1B0* pArg1)
{
    void* pLocal1;
    Object_140385240* pLocal2 = (Object_140385240*)(&pLocal1);
    void* pLocal3 = sub_0000000140385240(pLocal2, g_0000000145FA5E2F);
    Object_140385240 tLocal4;
    Object_140385240* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140385240(pLocal5, g_0000000145FA5E2F);
    int nLocal7 = pArg1->n7E8;
    int nLocal8 = pArg1->n7EC;
    sub_00000001415DAFF0(pArg1, nLocal8, nLocal7, pLocal6, pLocal3);
}
