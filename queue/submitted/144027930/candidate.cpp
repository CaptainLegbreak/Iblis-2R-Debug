// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144027930;
struct Object_144027930_1;
struct Object_144027930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x8F];
    unsigned char n118;                     // 0x118
};
struct Object_144027930
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x8F];
    unsigned char n118;                     // 0x118
};

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460

// 0x0000000144027930
bool sub_0000000144027930(Object_144027930* pArg1, Object_144027930_1* pArg2)
{
    Object_144027930* pLocal1 = pArg1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    return sub_00000001403670A0(pLocal1, &pArg2->n00) && (pLocal4 = &pArg1->n88, sub_00000001403670A0(pLocal4, &pArg2->n88)) && pArg1->n118 == pArg2->n118 && (!pArg1->n118 || !sub_0000000140F86460(pArg1) && !sub_0000000140F86460(pArg2) || (pLocal3 = sub_0000000140F86460(pArg2), (pLocal2 = sub_0000000140F86460(pArg1), sub_0000000140362490(pLocal2, pLocal3))));
}
