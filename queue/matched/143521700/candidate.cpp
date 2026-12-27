// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143521700;
struct Object_143521700
{
    unsigned char n00;                      // 0x00
};

int IsPrime(void*, void*);   // 0x0000000143522950
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143521700
int sub_0000000143521700(void* pArg1)
{
    return IsPrime(sub_00000001435277F0(pArg1), &((Object_143521700*)sub_0000000143528860(pArg1))->n00);
}
