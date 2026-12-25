// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F00800;
struct Object_144F00C10;
struct Object_144F00C10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int an10[1];                            // 0x10
};

int sub_0000000144F00800(Object_144F00800*);   // 0x0000000144F00800

// 0x0000000144F00C10
void sub_0000000144F00C10(Object_144F00C10* pArg1)
{
    sub_0000000144F00800((Object_144F00800*)pArg1);
    pArg1->p08 = nullptr;
    pArg1->an10[0] = 0x6A09E667;
    pArg1->an10[1] = 0xBB67AE85;
    pArg1->an10[2] = 0x3C6EF372;
    pArg1->an10[3] = 0xA54FF53A;
    pArg1->an10[4] = 0x510E527F;
    pArg1->an10[5] = 0x9B05688C;
    pArg1->an10[6] = 0x1F83D9AB;
    pArg1->an10[7] = 0x5BE0CD19;
}
