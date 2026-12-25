// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144991D70;
struct sub_000000014033A950_Object;
struct Object_144991D70
{
    char _unk0x00[0x3B8];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001449BCC50(void*, void*);   // 0x00000001449BCC50

// 0x0000000144991D70
void sub_0000000144991D70(Object_144991D70* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n3B8);
    void* pLocal2 = &pArg1->n3C0;
    sub_00000001449BCC50(pLocal2, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
