// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C9540;
struct Object_1457C9540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    int n68;                                // 0x68
};

extern void* g_00000001494A5650;   // 0x00000001494A5650
extern void* g_00000001494A5678;   // 0x00000001494A5678
extern void* g_00000001494A56A0;   // 0x00000001494A56A0
extern void* g_00000001494A56B8;   // 0x00000001494A56B8
void sub_00000001457C9880(void*, void*, int);   // 0x00000001457C9880
void sub_00000001457C9930(void*, void*, void*);   // 0x00000001457C9930
void sub_00000001457C9990(void*, void*, void*);   // 0x00000001457C9990

// 0x00000001457C9540
void sub_00000001457C9540(void* pArg1, Object_1457C9540* pArg2)
{
    sub_00000001457C9930(pArg1, g_00000001494A5650, &pArg2->n00);
    sub_00000001457C9930(pArg1, g_00000001494A5678, &pArg2->n08);
    sub_00000001457C9990(pArg1, g_00000001494A56A0, pArg2->p10);
    sub_00000001457C9880(pArg1, g_00000001494A56B8, pArg2->n68);
}
