// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409148A0;
struct Object_1409148A0_1;
struct Object_1409148A0_1
{
    int _unk0x00[1];
};
struct Object_1409148A0
{
    char _unk0x00[0x48];
    Object_1409148A0_1 a48[6];
    int n60;                            // 0x60
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001409148A0
void* sub_00000001409148A0(Object_1409148A0* pArg1)
{
    pArg1->n60 = 0;
    return memset(&pArg1->a48[0], 0, 24);
}
