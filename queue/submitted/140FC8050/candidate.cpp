// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC8050;
struct Object_140FC8050_1;
struct Object_140FC8050_2;
struct Object_140FC8050_3;
struct Object_140FC8050_4;
struct Object_140FC8050_5;
struct Object_140FC8050_6;
struct Object_140FC8050_6
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
};
struct Object_140FC8050_5
{
    void* _unk0x00[3];
};
struct Object_140FC8050_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140FC8050_3
{
    void* _unk0x00[3];
};
struct Object_140FC8050_2
{
    void* _unk0x00[3];
};
struct Object_140FC8050_1
{
    void* _unk0x00[3];
};
struct Object_140FC8050
{
    char _unk0x00[0x20040];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x2035F];
    unsigned char n403A0;                   // 0x403A0
};

bool sub_0000000140FE9880(void*, void*);   // 0x0000000140FE9880
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FE9ED0(void*);   // 0x0000000140FE9ED0
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
void* sub_0000000140FF7090(void*, void*);   // 0x0000000140FF7090
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
void* sub_0000000140FF9BB0(void*, void*, void*);   // 0x0000000140FF9BB0
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70

// 0x0000000140FC8050
void sub_0000000140FC8050(Object_140FC8050* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 0)
        return;
    void* pLocal1 = &pArg1->n403A0;
    Object_140FC8050_1 tLocal2;
    sub_0000000140FF9BB0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n403A0;
    Object_140FC8050_2 tLocal4;
    if (sub_0000000140FE9880(&tLocal2, sub_0000000140FF7090(pLocal3, &tLocal4)))
    {
        void* pLocal5 = &pArg1->n20040;
        Object_140FC8050_3 tLocal6;
        sub_0000000140FF9E70(pLocal5, &tLocal6, &((Object_140FC8050_4*)sub_0000000140FE9ED0(&tLocal2))->n08);
        void* pLocal7 = &pArg1->n20040;
        Object_140FC8050_5 tLocal8;
        if (sub_0000000140FE9920(&tLocal6, sub_0000000140FF7170(pLocal7, &tLocal8)))
            ((Object_140FC8050_6*)sub_0000000140FE9F30(&tLocal6))->p2A8 = pArg3;
    }
}
