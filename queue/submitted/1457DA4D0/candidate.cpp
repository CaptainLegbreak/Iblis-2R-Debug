// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457DA4D0;
struct Object_1457DA4D0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014580FAD0(void*);   // 0x000000014580FAD0

// 0x00000001457DA4D0
unsigned char sub_00000001457DA4D0(Object_1457DA4D0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nD8);
    unsigned char nLocal2 = (unsigned char)sub_000000014580FAD0(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
