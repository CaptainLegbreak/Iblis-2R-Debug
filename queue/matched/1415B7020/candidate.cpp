// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7020;
struct Object_1415B7020
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000141416EB0(void*);   // 0x0000000141416EB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141418F50(void*);   // 0x0000000141418F50

// 0x00000001415B7020
void sub_00000001415B7020(Object_1415B7020* pArg1)
{
    sub_0000000141416EB0(pArg1->p00);
    sub_0000000141418F50(pArg1->p08);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
