// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145787FD0;
struct sub_000000014033A950_Object;
struct Object_145787FD0
{
    char _unk0x00[0x660];
    unsigned char n660;                     // 0x660
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001457C31D0(void*);   // 0x00000001457C31D0

// 0x0000000145787FD0
bool sub_0000000145787FD0(Object_145787FD0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n660);
    bool bLocal2 = sub_00000001457C31D0(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal2;
}
