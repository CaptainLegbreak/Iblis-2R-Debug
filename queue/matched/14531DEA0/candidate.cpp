// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531DEA0;
struct Object_14531DEA0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40

// 0x000000014531DEA0
void sub_000000014531DEA0(Object_14531DEA0* pArg1)
{
    if (sub_000000014067AF40(&pArg1->n50))
        sub_000000014038C0B0(&pArg1->n50);
}
