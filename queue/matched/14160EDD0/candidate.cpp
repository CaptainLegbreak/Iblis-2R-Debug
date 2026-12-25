// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160EDD0;
struct Object_14160EDD0
{
    char _unk0x00[0x1488];
    unsigned char n1488;                    // 0x1488
    char _unk0x1489[0x7];
    unsigned char n1490;                    // 0x1490
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60

// 0x000000014160EDD0
void sub_000000014160EDD0(Object_14160EDD0** pArg1, unsigned char nArg2, void* pArg3)
{
    if (nArg2)
    {
        sub_000000014033A950_Object tLocal1;
        sub_0000000140339D20(&tLocal1, &(*pArg1)->n1488);
        sub_00000001406B5C60(&(*pArg1)->n1490, pArg3);
        sub_000000014033A950(&tLocal1);
    }
}
