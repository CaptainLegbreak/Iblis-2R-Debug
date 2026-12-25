// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580AAD0;
struct Object_14580AAD0_1;
struct sub_000000014033A950_Object;
struct Object_1458066F0;
struct Object_1458066F0_1;
struct Object_1458066F0
{
    void* _unk0x00[6];
};
struct Object_1458066F0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145802080(void*);   // 0x0000000145802080
void sub_0000000145802700(void*);   // 0x0000000145802700
void sub_000000014580AAD0(Object_14580AAD0*, Object_14580AAD0_1*);   // 0x000000014580AAD0

// 0x00000001458066F0
void sub_00000001458066F0(Object_1458066F0_1* pArg1)
{
    Object_1458066F0 tLocal1;
    sub_0000000145802080(&tLocal1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n88);
    void* pLocal3 = &pArg1->n60;
    sub_000000014580AAD0((Object_14580AAD0*)pLocal3, (Object_14580AAD0_1*)(&tLocal1));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_0000000145802700(&tLocal1);
}
