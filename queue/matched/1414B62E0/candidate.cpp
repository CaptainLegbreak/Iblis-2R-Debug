// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B62E0;
struct Object_1414B62E0_1;
struct Object_1414B62E0_1
{
    void* _unk0x00[2];
};
struct Object_1414B62E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_00000001414B7C90(void*);   // 0x00000001414B7C90
void* sub_00000001414B8F80(void*);   // 0x00000001414B8F80
void sub_00000001414BA9E0(void*, void*);   // 0x00000001414BA9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414B62E0
void sub_00000001414B62E0(Object_1414B62E0* pArg1, void* pArg2)
{
    if (*(void**)sub_00000001414B7C90(&pArg1->n00) == pArg1->p20)
    {
        Object_1414B62E0_1 tLocal1;
        tLocal1 = *(Object_1414B62E0_1*)sub_00000001414B8F80(pArg2);
        sub_00000001414BA9E0(pArg1, &tLocal1);
    }
}
