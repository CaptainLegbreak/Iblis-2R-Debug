// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141443040;
struct Object_141443040
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                      // 0x8C
};

void sub_0000000141035170(void*);   // 0x0000000141035170
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
void sub_000000014144B840(void*, void*, void*, int);   // 0x000000014144B840

// 0x0000000141443040
void sub_0000000141443040(Object_141443040* pArg1, void* pArg2)
{
    sub_000000014144B840(pArg2, (void*)"stateName", &pArg1->n00, 1);
    sub_000000014144B740(pArg2, (void*)"weight", &pArg1->n84, 1);
    sub_000000014144B740(pArg2, (void*)"cooldownMin", &pArg1->n88, 1);
    sub_000000014144B740(pArg2, (void*)"cooldownMax", &pArg1->n8C, 1);
    sub_0000000141035170(pArg2);
}
