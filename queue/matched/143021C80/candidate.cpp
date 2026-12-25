// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143021C80;
struct PopcornAsset;
struct Object_143021C80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct PopcornAsset
{
    void TryCreateFromStream(void*, void*, void*);   // 0x0000000142FDFB10
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x0000000143021C80
unsigned char sub_0000000143021C80(Object_143021C80* pArg1, unsigned char nArg2)
{
    PopcornAsset* pLocal1 = (PopcornAsset*)sub_0000000141384770(&pArg1->n00);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_0000000141549BC0(pLocal3, &pArg1->n18);
    void* pLocal5 = sub_000000014054A7C0(sub_000000014049A420(&pArg1->n08));
    void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(&pArg1->n08));
    pLocal1->TryCreateFromStream(pLocal6, pLocal5, pLocal4);
    return 1;
}
