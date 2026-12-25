// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144F0F910(void*);   // 0x0000000144F0F910
int sub_0000000144F10110(void*);   // 0x0000000144F10110
void* sub_0000000144F10790(void*);   // 0x0000000144F10790
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144F100A0
void* sub_0000000144F100A0(void* pArg1)
{
    switch (sub_0000000144F10110(pArg1))
    {
    case 0:
        return (void*)2;
    case 1:
        return sub_0000000144F0F910(pArg1);
    case 2:
    case 3:
        return sub_0000000144F10790(pArg1);
    }
    return nullptr;
}
