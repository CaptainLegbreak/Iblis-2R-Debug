// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80B60;
struct Object_143C80B60
{
    char _unk0x00[0xF0];
};

void* sub_0000000143C7ADC0(void*);   // 0x0000000143C7ADC0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000143C7C4C0(void*);   // 0x0000000143C7C4C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143C81230(void*, void*);   // 0x0000000143C81230

// 0x0000000143C80B60
void sub_0000000143C80B60(void* pArg1)
{
    Object_143C80B60 tLocal1;
    sub_0000000143C7ADC0(&tLocal1);
    while (sub_0000000143C81230(pArg1, &tLocal1))
    {
    }
    sub_0000000143C7C4C0(&tLocal1);
}
