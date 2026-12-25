// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE1D60;
struct Object_142EE1D60_1;
struct Object_142EE1D60_1
{
    char _unk0x00[0x7F0];
};
struct Object_142EE1D60
{
    char _unk0x00[0x7F0];
};

void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142DE3390(void*);   // 0x0000000142DE3390
void* sub_0000000142EE0600(void*, void*, void*, void*, unsigned char);   // 0x0000000142EE0600
void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0
void* sub_0000000142EE5E50(void*, void*);   // 0x0000000142EE5E50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE1D60
void sub_0000000142EE1D60(Object_142EE1D60* pArg1, Object_142EE1D60* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_142EE1D60_1 tLocal1;
        sub_0000000142DDC7B0(&tLocal1, sub_0000000142EE17B0(pArg2));
        sub_0000000142EE5E50(pArg2, sub_0000000142EE17B0(pArg1));
        sub_0000000142EE0600(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000142EE17B0(&tLocal1), nArg3);
        sub_0000000142DE3390(&tLocal1);
    }
}
