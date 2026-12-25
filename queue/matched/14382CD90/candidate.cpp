// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382CD90;
struct Object_14382CD90_1;
struct Object_14382CD90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_14382CD90
{
    void* p00;                              // 0x00
    Object_14382CD90_1* p08;                // 0x08
};

void* sub_0000000140884DB0(void*);   // 0x0000000140884DB0
void* sub_00000001419B0210(void*);   // 0x00000001419B0210
void sub_000000014382D6B0(void*, void*);   // 0x000000014382D6B0
void* sub_000000014382E3D0(void*, void*, void*);   // 0x000000014382E3D0
void* sub_000000014382E8B0(void*, void*);   // 0x000000014382E8B0

// 0x000000014382CD90
void* sub_000000014382CD90(Object_14382CD90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014382E8B0(pArg1, pArg2);
    sub_000000014382E3D0(pArg1->p00, sub_00000001419B0210(&pArg1->p08->n20), sub_0000000140884DB0(pArg4));
    sub_000000014382D6B0(&pArg1->p08->n00, &pArg3);
    sub_000000014382D6B0(&pArg1->p08->n08, &pArg3);
    sub_000000014382D6B0(&pArg1->p08->n10, &pArg3);
    pArg1->p08->n18 = 0;
    pArg1->p08->n19 = 0;
    return pArg1;
}
