// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B6150;
struct Object_1414B6150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_00000001414B7C80(void*);   // 0x00000001414B7C80
void* sub_00000001414B7D00(void*);   // 0x00000001414B7D00
void* sub_00000001414B7D70(void*);   // 0x00000001414B7D70
void* sub_00000001414B8F60(void*);   // 0x00000001414B8F60
void sub_00000001414BA550(void*, int);   // 0x00000001414BA550
void sub_00000001414BB250(void*, int);   // 0x00000001414BB250
void sub_00000001414BC300(void*, int);   // 0x00000001414BC300

// 0x00000001414B6150
void sub_00000001414B6150(Object_1414B6150* pArg1, int nArg2)
{
    if (*(void**)sub_00000001414B7D70(&pArg1->n00) == pArg1->p20)
        sub_00000001414BC300(pArg1, *(int*)sub_00000001414B8F60(&nArg2));
    if (*(void**)sub_00000001414B7D00(&pArg1->n00) == pArg1->p20)
        sub_00000001414BB250(pArg1, *(int*)sub_00000001414B8F60(&nArg2));
    if (*(void**)sub_00000001414B7C80(&pArg1->n00) == pArg1->p20)
        sub_00000001414BA550(pArg1, *(int*)sub_00000001414B8F60(&nArg2));
}
