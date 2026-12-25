// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140734330;
struct UNIT;
struct Object_143F9CFC0;
struct Object_143F9CFC0_1;
struct Object_143F9CFC0_2;
struct Object_143F9CFC0_3;
struct Object_143F9CFC0_4;
struct Object_143F9CFC0
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x7C];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xA7];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143F9CFC0_1
{
    long long _unk0x00[6];
};
struct Object_143F9CFC0_2
{
    long long _unk0x00[24];
};
struct Object_143F9CFC0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9CFC0_4
{
    unsigned char n00;                  // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140405A10(void*, UNIT*);   // 0x0000000140405A10
void sub_0000000140405FE0(void*, void*, void*);   // 0x0000000140405FE0
void* sub_0000000140733680(Object_140734330*, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140733680
void sub_00000001407352C0(void*);   // 0x00000001407352C0
long long sub_0000000140736020(char*);   // 0x0000000140736020
void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x0000000143F9CFC0
void sub_0000000143F9CFC0(void* pArg1, Object_143F9CFC0* pArg2)
{
    if (pArg2->n00 == (E8)2 || pArg2->n00 == (E8)3)
    {
        return;
    }
    Object_143F9CFC0_1 tLocal1;
    sub_0000000140733680((Object_140734330*)(&tLocal1), (unsigned char)pArg2->n00, pArg2->n02, pArg2->n1E0, 0);
    Object_143F9CFC0_2 tLocal2;
    MoveFrom(&pArg2->n80, sub_0000000140405A10(&tLocal2, (UNIT*)sub_0000000140736020((char*)(&tLocal1))));
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000140405FE0((void*)sub_0000000140736020((char*)(&tLocal1)), &((Object_143F9CFC0_3*)(&pArg2->n80))->n00, &((Object_143F9CFC0_4*)(&pArg2->n138))->n00);
    sub_00000001407352C0(&tLocal1);
}
