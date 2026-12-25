// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654CB0;
struct Object_143654CB0_1;
struct Object_143654CB0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_143654CB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143654EC0(void*);   // 0x0000000143654EC0
void* sub_00000001436553A0(void*);   // 0x00000001436553A0
bool sub_0000000143655410(void*);   // 0x0000000143655410

// 0x0000000143654CB0
void* sub_0000000143654CB0(Object_143654CB0* pArg1)
{
    if (sub_0000000143655410(&pArg1->n08) || ((Object_143654CB0_1*)sub_00000001436553A0(&pArg1->n08))->n04 > 0)
        return sub_0000000143654EC0(&pArg1->n08);
}
