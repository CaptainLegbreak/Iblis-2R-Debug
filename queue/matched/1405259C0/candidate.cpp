// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405259C0;
struct Object_1405259C0_1;
struct Object_1405259C0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405259C0_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x00000001405259C0
void sub_00000001405259C0(Object_1405259C0* pArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    ((Object_1405259C0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2))->n4C = nArg3;
}
