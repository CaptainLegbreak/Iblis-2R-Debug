// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435288D0;
struct Object_1435288D0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143527150(void*);   // 0x0000000143527150
void* sub_0000000143527160(void*);   // 0x0000000143527160
void sub_00000001435286D0(void*, unsigned int);   // 0x00000001435286D0
void* sub_0000000143528880(void*);   // 0x0000000143528880

// 0x00000001435288D0
void sub_00000001435288D0(Object_1435288D0* pArg1)
{
    while ((int)(long long)sub_0000000143527160(pArg1) && *(int*)sub_0000000143528880(&pArg1->n00) == 0)
    {
        sub_00000001435286D0(&pArg1->n00, sub_0000000143527150(&pArg1->n00) - 1);
    }
}
