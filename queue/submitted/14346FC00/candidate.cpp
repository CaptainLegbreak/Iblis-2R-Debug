// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346FC00;
struct Object_14346FC00_1;
struct Object_14346FC00_1
{
    char _unk0x00[0x8];
    Object_14346FC00* p08;                  // 0x08
};
struct Object_14346FC00
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143469610(void*);   // 0x0000000143469610

// 0x000000014346FC00
int sub_000000014346FC00(Object_14346FC00_1* pArg1, void* pArg2)
{
    Object_14346FC00* pLocal1 = pArg1->p08;
    return sub_0000000143469610(&pLocal1->n00);
}
