// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B6080;
struct Object_1414B6080_1;
struct Object_1414B6080_2;
struct Object_1414B6080_2
{
    void* _unk0x00[2];
};
struct Object_1414B6080_1
{
    void* _unk0x00[2];
};
struct Object_1414B6080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_00000001414B7C60(void*);   // 0x00000001414B7C60
void* sub_00000001414B7D30(void*);   // 0x00000001414B7D30
void* sub_00000001414B8F50(void*);   // 0x00000001414B8F50
void sub_00000001414BA180(void*, void*);   // 0x00000001414BA180
void sub_00000001414BBC00(void*, void*);   // 0x00000001414BBC00

// 0x00000001414B6080
void sub_00000001414B6080(Object_1414B6080* pArg1, void* pArg2)
{
    if (*(void**)sub_00000001414B7D30(&pArg1->n00) == pArg1->p20)
    {
        Object_1414B6080_1 tLocal1;
        tLocal1 = *(Object_1414B6080_1*)sub_00000001414B8F50(pArg2);
        sub_00000001414BBC00(pArg1, &tLocal1);
    }
    if (*(void**)sub_00000001414B7C60(&pArg1->n00) == pArg1->p20)
    {
        Object_1414B6080_2 tLocal2;
        tLocal2 = *(Object_1414B6080_2*)sub_00000001414B8F50(pArg2);
        sub_00000001414BA180(pArg1, &tLocal2);
    }
}
