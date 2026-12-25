// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F57C0;
struct Object_1405F57C0_1;
struct Object_1405F57C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    void* p30;                          // 0x30
};
struct Object_1405F57C0_1
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
};

void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0

// 0x00000001405F57C0
void sub_00000001405F57C0(unsigned char nArg1, Object_1405F57C0* pArg2)
{
    Object_1405F57C0_1* pLocal1 = (Object_1405F57C0_1*)sub_00000001403A86A0(nArg1, pArg2->n18);
    if (!pLocal1)
    {
        return;
    }
    pArg2->p30 = &pLocal1->n32;
}
