// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382F180;
struct Object_14382F180_1;
struct Object_14382F180_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14382F180
{
    void* p00;                              // 0x00
    Object_14382F180_1* p08;                // 0x08
};

void* sub_00000001419B0210(void*);   // 0x00000001419B0210
void sub_000000014382D720(void*);   // 0x000000014382D720
void* sub_000000014382E440(void*, void*);   // 0x000000014382E440
void sub_000000014382F250(void*);   // 0x000000014382F250

// 0x000000014382F180
void sub_000000014382F180(Object_14382F180* pArg1)
{
    if (pArg1->p08)
    {
        sub_000000014382D720(&pArg1->p08->n00);
        sub_000000014382D720(&pArg1->p08->n08);
        sub_000000014382D720(&pArg1->p08->n10);
        sub_000000014382E440(pArg1->p00, sub_00000001419B0210(&pArg1->p08->n20));
    }
    sub_000000014382F250(pArg1);
}
