// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D99CE0_1;
struct Object_140D9A150;
struct Object_140D9A150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_0000000140D99CE0(Object_140D99CE0_1*, int);   // 0x0000000140D99CE0

// 0x0000000140D9A150
void sub_0000000140D9A150(void* pArg1, int nArg2)
{
    Object_140D9A150* pLocal1 = (Object_140D9A150*)sub_0000000140D99CE0((Object_140D99CE0_1*)pArg1, nArg2);
    ++pLocal1->n10;
}
