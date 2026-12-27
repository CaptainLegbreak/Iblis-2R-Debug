// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350CEB0;
struct Object_14350CEB0_1;
struct Object_14350CEB0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_14350CEB0
{
    char _unk0x00[0x58C8];
    Object_14350CEB0_1 at58C8[1];           // 0x58C8
};

void* Class_14350CE20(void*);   // 0x000000014350CE20
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350CEB0
void* sub_000000014350CEB0(Object_14350CEB0* pArg1)
{
    Class_14350CE20(pArg1);
    for (unsigned int loop = 0; loop < 128; ++loop)
    {
        pArg1->at58C8[(unsigned long long)loop].n00 = 0;
    }
    return pArg1;
}
