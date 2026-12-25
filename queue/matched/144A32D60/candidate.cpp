// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144A32D60;
struct Object_144A32D60_1;
struct Object_144A32D60
{
    int n00;                            // 0x00
};
struct Object_144A32D60_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0

// 0x0000000144A32D60
void sub_0000000144A32D60(Object_144A32D60_1* pArg1, void* pArg2, void* pArg3)
{
    ((void (*)(int, int))pArg1->p00)(((Object_144A32D60*)sub_0000000140472AD0(pArg2))->n00, ((Object_144A32D60*)sub_0000000140472AD0(pArg3))->n00);
}
