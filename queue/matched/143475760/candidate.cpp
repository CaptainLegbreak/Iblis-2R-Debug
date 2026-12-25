// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143475760;
struct Object_143475760_1;
struct Object_143475760_2;
struct Object_143475760
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_143475760_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143475760_2
{
    Object_143475760_1* p00;            // 0x00
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143475760
void sub_0000000143475760(Object_143475760* pArg1, void* pArg2)
{
    Object_143475760_2* pLocal1 = (Object_143475760_2*)sub_00000001434747B0(&pArg1->n150);
    void* pLocal2 = pLocal1->p00->p38;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
