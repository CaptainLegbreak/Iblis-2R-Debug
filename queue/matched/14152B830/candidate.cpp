// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14152B830;
struct Object_14152B830
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    short n58;                              // 0x58
    short n5A;                              // 0x5A
};

void* sub_000000014110A0C0(void*);   // 0x000000014110A0C0
// iblis: differs its result is used here
void* sub_00000001414C0B20(void*, void*);   // 0x00000001414C0B20

// 0x000000014152B830
void* sub_000000014152B830(Object_14152B830* pArg1)
{
    sub_000000014110A0C0(&pArg1->n00);
    void* pLocal1 = &pArg1->n50;
    sub_00000001414C0B20(pLocal1, nullptr);
    pArg1->n58 = 0;
    pArg1->n5A = 0;
    return pArg1;
}
