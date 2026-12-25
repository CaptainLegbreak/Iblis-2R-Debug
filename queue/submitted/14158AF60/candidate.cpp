// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14158AF60;
struct Object_14158AF60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141586A10(void*);   // 0x0000000141586A10
void sub_000000014158A2C0(void*, void*, void*);   // 0x000000014158A2C0
// iblis: differs its result is read at the size this caller uses
void* sub_000000014158B420(void*);   // 0x000000014158B420

// 0x000000014158AF60
void sub_000000014158AF60(Object_14158AF60* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014158B420(&pArg1->n08);
    void* pLocal1 = sub_0000000141586A10(pArg3);
    void* pLocal2 = sub_0000000141586A10(pArg2);
    int nLocal3;
    sub_000000014158A2C0(&nLocal3, pLocal2, pLocal1);
}
