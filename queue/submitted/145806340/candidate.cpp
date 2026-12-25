// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145812590;
struct sub_000000014033A950_Object;
struct Object_145806340;
struct Object_145806340
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000145812590(void*, Object_145812590*);   // 0x0000000145812590

// 0x0000000145806340
unsigned char sub_0000000145806340(Object_145806340* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n90);
    unsigned char nLocal2 = (unsigned char)sub_0000000145812590(&pArg1->n68, (Object_145812590*)pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
