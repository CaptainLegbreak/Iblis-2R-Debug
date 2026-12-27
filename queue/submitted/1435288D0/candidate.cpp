// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435288D0;
struct Object_1435288D0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143527150(void*);   // 0x0000000143527150
namespace BigBuffer {
void* Count(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001435286D0(void*, unsigned int);   // 0x00000001435286D0
void* sub_0000000143528880(void*);   // 0x0000000143528880
// iblis: differs the types here are placeholders, and the code is the same

namespace BigBuffer { void Trim(Object_1435288D0* pArg1); }

// 0x00000001435288D0
void BigBuffer::Trim(Object_1435288D0* pArg1)
{
    while ((int)(long long)BigBuffer::Count(pArg1) && *(int*)sub_0000000143528880(&pArg1->n00) == 0)
    {
        sub_00000001435286D0(&pArg1->n00, sub_0000000143527150(&pArg1->n00) - 1);
    }
}
