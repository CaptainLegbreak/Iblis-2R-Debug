// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB6BD0;
struct Object_144AB6BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000144AB8C50(void*, void*);   // 0x0000000144AB8C50
void* sub_0000000144AB8CA0(void*, void*);   // 0x0000000144AB8CA0
void* sub_0000000144AB8CF0(void*, void*);   // 0x0000000144AB8CF0
void* sub_0000000144AB8E30(void*);   // 0x0000000144AB8E30
void* sub_0000000144AB8E80(void*);   // 0x0000000144AB8E80
void* sub_0000000144AB8ED0(void*);   // 0x0000000144AB8ED0

// 0x0000000144AB6BD0
void* sub_0000000144AB6BD0(Object_144AB6BD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000144AB8E80(&pArg1->n00);
    sub_0000000144AB8ED0(&pArg1->n20);
    sub_0000000144AB8E30(&pArg1->n40);
    void* pLocal1 = &pArg1->n60;
    sub_0000000144AB8C50(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n88;
    sub_0000000144AB8CF0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->nB0;
    sub_0000000144AB8CA0(pLocal3, pArg4);
    return pArg1;
}
