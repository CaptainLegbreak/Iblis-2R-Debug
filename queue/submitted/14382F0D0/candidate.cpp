// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382F0D0;
struct Object_14382F0D0_1;
struct Object_14382F0D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                      // 0x1C
};
struct Object_14382F0D0
{
    void* p00;                              // 0x00
    Object_14382F0D0_1* p08;                // 0x08
};

void sub_000000014382D710(void*);   // 0x000000014382D710
void* sub_000000014382E2C0(void*);   // 0x000000014382E2C0
void sub_000000014382E430(void*, void*);   // 0x000000014382E430
void sub_000000014382F230(void*);   // 0x000000014382F230

// 0x000000014382F0D0
void sub_000000014382F0D0(Object_14382F0D0* pArg1)
{
    if (pArg1->p08)
    {
        sub_000000014382D710(&pArg1->p08->n00);
        sub_000000014382D710(&pArg1->p08->n08);
        sub_000000014382D710(&pArg1->p08->n10);
        sub_000000014382E430(pArg1->p00, sub_000000014382E2C0(&pArg1->p08->n1C));
    }
    sub_000000014382F230(pArg1);
}
