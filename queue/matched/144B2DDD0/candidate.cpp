// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2DDD0;
struct Object_144B2DDD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

extern char g_00000001490C4F38[];   // 0x00000001490C4F38
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000144B30000(void*);   // 0x0000000144B30000
void* sub_0000000144B306B0(void*);   // 0x0000000144B306B0
void* sub_0000000144B30740(void*, void*);   // 0x0000000144B30740
void* sub_0000000144B30790(void*);   // 0x0000000144B30790
void sub_0000000144B30930(void*);   // 0x0000000144B30930

// 0x0000000144B2DDD0
void* sub_0000000144B2DDD0(Object_144B2DDD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000144B30790(pArg1);
    pArg1->p00 = g_00000001490C4F38;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n30;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_0000000140385710(&pArg1->n58);
    sub_0000000144B306B0(&pArg1->n70);
    void* pLocal5 = &pArg1->n80;
    sub_0000000144B30740(pLocal5, sub_0000000144B30000(pArg4));
    sub_0000000144B30930(pArg4);
    return pArg1;
}
