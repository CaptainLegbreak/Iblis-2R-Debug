// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312C780;
struct Object_14312C780_1;
struct Object_14312C780_2;
struct Object_14312C780_3;
struct Object_14312C780_3
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_14312C780_2
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
    char _unk0x1F5[0x1C3];
    Object_14312C780_3* p3B8;               // 0x3B8
};
struct Object_14312C780_1
{
    char _unk0x00[0x4];
};
struct Object_14312C780
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
    char _unk0x05;
    short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
};

void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014312C780
void* sub_000000014312C780(Object_14312C780_2* pArg1, Object_14312C780* pArg2)
{
    Object_14312C780 tLocal1;
    pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 1;
    Object_14312C780_1 tLocal2;
    tLocal1.an04[0] = pArg1->n1F4;
    tLocal1.n0C = pArg1->p3B8->n1E4;
    *pArg2 = tLocal1;
    return pArg2;
}
