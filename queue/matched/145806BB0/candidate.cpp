// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_145806BB0;
struct Object_145806BB0_1;
struct Object_145806BB0
{
    unsigned char n00;                  // 0x00
};
struct Object_145806BB0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145802A20(void*, void*);   // 0x0000000145802A20
void* sub_00000001458076D0(void*);   // 0x00000001458076D0
void* sub_00000001458076F0(void*);   // 0x00000001458076F0

// 0x0000000145806BB0
bool sub_0000000145806BB0(Object_145806BB0_1* pArg1, void* pArg2)
{
    if (((Object_145806BB0*)sub_00000001458076F0(pArg2))->n00)
    {
        void* pLocal1;
        Lock_143E5C680(&pLocal1, &pArg1->n90);
        sub_0000000145802A20(&pArg1->n68, sub_00000001458076D0(pArg2));
        unsigned char nLocal2 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return *(bool*)&nLocal2;
    }
    return false;
}
