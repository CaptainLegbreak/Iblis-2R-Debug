// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_14487FCA0;
struct Object_14487FCA0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_00000001403AC4C0(void*);   // 0x00000001403AC4C0
void sub_00000001403AC630(void*, void*);   // 0x00000001403AC630

// 0x000000014487FCA0
void sub_000000014487FCA0(Object_14487FCA0* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n20);
    void* pLocal2 = pArg1;
    sub_00000001403AC630(pLocal2, sub_00000001403AA850(pArg2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001403AC4C0(&pArg1->n28);
}
