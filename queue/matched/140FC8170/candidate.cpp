// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC8170;
struct Object_140FC8170_1;
struct Object_140FC8170_2;
struct Object_140FC8170_3;
struct Object_140FC8170_4;
struct Object_140FC8170_5;
struct Object_140FC8170_6;
struct Object_140FC8170_7;
struct Object_140FC8170_8;
struct Object_140FC8170_9;
struct Object_140FC8170_9
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140FC8170_8
{
    void* _unk0x00[3];
};
struct Object_140FC8170_7
{
    void* _unk0x00[3];
};
struct Object_140FC8170_6
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
};
struct Object_140FC8170_5
{
    void* _unk0x00[3];
};
struct Object_140FC8170_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140FC8170_3
{
    void* _unk0x00[3];
};
struct Object_140FC8170_2
{
    void* _unk0x00[3];
};
struct Object_140FC8170_1
{
    void* _unk0x00[3];
};
struct Object_140FC8170
{
    char _unk0x00[0x20038];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x4];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x2035F];
    unsigned char n403A0;                   // 0x403A0
    char _unk0x403A1[0x1F];
    unsigned char n403C0;                   // 0x403C0
};

bool sub_0000000140FE9830(void*, void*);   // 0x0000000140FE9830
bool sub_0000000140FE9880(void*, void*);   // 0x0000000140FE9880
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FE9EA0(void*);   // 0x0000000140FE9EA0
void* sub_0000000140FE9ED0(void*);   // 0x0000000140FE9ED0
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
void* sub_0000000140FF7020(void*, void*);   // 0x0000000140FF7020
void* sub_0000000140FF7090(void*, void*);   // 0x0000000140FF7090
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
void* sub_0000000140FF9A50(void*, void*, void*);   // 0x0000000140FF9A50
void* sub_0000000140FF9BB0(void*, void*, void*);   // 0x0000000140FF9BB0
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70

// 0x0000000140FC8170
void* sub_0000000140FC8170(Object_140FC8170* pArg1, int nArg2)
{
    if (nArg2 == 0 && pArg1->n20038 != 0)
        return (void*)1;
    void* pLocal1 = &pArg1->n403A0;
    Object_140FC8170_1 tLocal2;
    sub_0000000140FF9BB0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n403A0;
    Object_140FC8170_2 tLocal4;
    if (sub_0000000140FE9880(&tLocal2, sub_0000000140FF7090(pLocal3, &tLocal4)))
    {
        void* pLocal5 = &pArg1->n20040;
        Object_140FC8170_3 tLocal6;
        sub_0000000140FF9E70(pLocal5, &tLocal6, &((Object_140FC8170_4*)sub_0000000140FE9ED0(&tLocal2))->n08);
        void* pLocal7 = &pArg1->n20040;
        Object_140FC8170_5 tLocal8;
        if (sub_0000000140FE9920(&tLocal6, sub_0000000140FF7170(pLocal7, &tLocal8)))
            return ((Object_140FC8170_6*)sub_0000000140FE9F30(&tLocal6))->p2A8;
    }
    void* pLocal9 = &pArg1->n403C0;
    Object_140FC8170_7 tLocal10;
    sub_0000000140FF9A50(pLocal9, &tLocal10, &nArg2);
    void* pLocal11 = &pArg1->n403C0;
    Object_140FC8170_8 tLocal12;
    if (sub_0000000140FE9830(&tLocal10, sub_0000000140FF7020(pLocal11, &tLocal12)))
        return ((Object_140FC8170_9*)sub_0000000140FE9EA0(&tLocal10))->p08;
    return nullptr;
}
