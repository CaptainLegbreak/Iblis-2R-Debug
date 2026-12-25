// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346E430;
struct Object_14346E430
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

char sub_000000014346D6A0(void*);   // 0x000000014346D6A0
// iblis: differs its result is read at the size this caller uses
void sub_000000014346E220(void*);   // 0x000000014346E220
void sub_000000014346E3D0(void*);   // 0x000000014346E3D0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346E430
void sub_000000014346E430(Object_14346E430* pArg1, char cArg2)
{
    if (pArg1)
    {
        if (pArg1->p08)
            sub_000000014346E220(pArg1->p08);
        if (pArg1->p10)
            sub_000000014533DB30(pArg1->p10);
        sub_000000014346E3D0(pArg1);
        if (!sub_000000014346D6A0(pArg1) && cArg2)
            sub_000000014533DB30(pArg1);
    }
}
