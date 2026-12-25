// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F1A90;
struct Object_1415F1A90_1;
struct Object_1415F1A90_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1415F1A90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw(void*);   // 0x00000001415B0380

// 0x00000001415F1A90
void sub_00000001415F1A90(Object_1415F1A90* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"Modal::Draw", sub_0000000140699950(pArg1));
    if (pArg1->n168)
    {
        Object_1415F1A90_1 tLocal2;
        tLocal2.f00 = 0.0f;
        tLocal2.f04 = 0.0f;
        tLocal2.f08 = 0.0f;
        tLocal2.f0C = 0.5f;
        int nLocal3 = sub_00000001403487C0();
        int nLocal4 = sub_0000000140348780();
        sub_0000000141002DC0(0, 0, nLocal4, nLocal3, &tLocal2, 1);
    }
    Draw(pArg1);
    sub_0000000141418950(&nLocal1);
}
