// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160EF00;
struct sub_000000014033A950_Object;
struct Object_14160EF00
{
    char _unk0x00[0x1488];
    unsigned char n1488;                    // 0x1488
    char _unk0x1489[0x7];
    unsigned char n1490;                    // 0x1490
    char _unk0x1491[0x2F];
    unsigned char n14C0;                    // 0x14C0
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60

// 0x000000014160EF00
void sub_000000014160EF00(Object_14160EF00** pArg1, void* pArg2, int nArg3)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &(*pArg1)->n1488);
    sub_00000001406B5C60(&(*pArg1)->n1490, pArg2);
    sub_0000000140557C60(&(*pArg1)->n14C0, &nArg3);
    sub_000000014033A950(&tLocal1);
}
