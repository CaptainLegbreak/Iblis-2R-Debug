// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516E100;
struct sub_000000014033A950_Object;
struct Object_14516E100
{
    char _unk0x00[0x2B1];
    bool b2B1;                              // 0x2B1
    char _unk0x2B2[0x6];
    unsigned char n2B8;                     // 0x2B8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x000000014516E100
bool sub_000000014516E100(Object_14516E100* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n2B8);
    bool bLocal2 = pArg1->b2B1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal2;
}
