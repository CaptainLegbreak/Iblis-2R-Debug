// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_145791940;
struct Object_145791940
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145798900(void*);   // 0x0000000145798900

// 0x0000000145791940
void* sub_0000000145791940(Object_145791940* pArg1)
{
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n68);
    void* pLocal1 = sub_0000000145798900(&pArg1->n70);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return pLocal1;
}
