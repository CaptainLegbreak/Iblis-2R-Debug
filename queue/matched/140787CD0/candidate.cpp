// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140787CD0;
struct Object_140787CD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001408CF2C0(void*);   // 0x00000001408CF2C0
void sub_00000001408CFC20(void*, void*);   // 0x00000001408CFC20

// 0x0000000140787CD0
void sub_0000000140787CD0(Object_140787CD0* pArg1)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->n28);
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    sub_00000001408CFC20(pLocal2, pLocal1);
    sub_00000001408CF2C0(sub_000000014033DC20(&pArg1->n00));
}
