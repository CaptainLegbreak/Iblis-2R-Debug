// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457DA650;
struct Object_1457DA650
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001457DA420(void*);   // 0x00000001457DA420

// 0x00000001457DA650
unsigned char sub_00000001457DA650(Object_1457DA650* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nA8);
    unsigned char nLocal2 = (unsigned char)sub_00000001457DA420(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
