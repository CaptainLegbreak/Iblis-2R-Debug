// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C8770;
struct Object_1432C8770
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001432CCBE0(void*);   // 0x00000001432CCBE0
void sub_00000001432CDA60(void*, void*);   // 0x00000001432CDA60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001432DBB10();   // 0x00000001432DBB10

// 0x00000001432C8770
void* sub_00000001432C8770(Object_1432C8770* pArg1, void* pArg2, unsigned char nArg3)
{
    if (sub_00000001432CCBE0(&pArg1->n270))
    {
        void* pLocal1 = sub_00000001432DBB10();
        sub_00000001432CDA60(&pArg1->n270, &pLocal1);
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
