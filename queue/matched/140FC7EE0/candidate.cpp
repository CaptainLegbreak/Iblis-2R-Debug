// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_140FC7EE0;
struct Object_140FC7EE0_1;
struct Object_140FC7EE0_2;
struct Object_140FC7EE0_3;
struct Object_140FC7EE0_4;
struct Object_140FC7EE0_5;
struct Object_140FC7EE0_6;
struct Object_140FC7EE0_6
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140FC7EE0_5
{
    char _unk0x00[0x2B8];
    void* p2B8;                             // 0x2B8
};
struct Object_140FC7EE0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140FC7EE0_3
{
    void* _unk0x00[3];
};
struct Object_140FC7EE0_2
{
    void* _unk0x00[3];
};
struct Object_140FC7EE0_1
{
    void* _unk0x00[3];
};
struct Object_140FC7EE0
{
    char _unk0x00[0x20040];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x1F];
    unsigned char n20060;                   // 0x20060
    char _unk0x20061[0x2033F];
    unsigned char n403A0;                   // 0x403A0
};

void* sub_0000000140509060(void*);   // 0x0000000140509060
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void sub_0000000140FC5A30(void*, void*);   // 0x0000000140FC5A30
bool sub_0000000140FE9880(void*, void*);   // 0x0000000140FE9880
void* sub_0000000140FE9ED0(void*);   // 0x0000000140FE9ED0
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
void* sub_0000000140FF7090(void*, void*);   // 0x0000000140FF7090
void* sub_0000000140FF9BB0(void*, void*, void*);   // 0x0000000140FF9BB0
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_0000000143C6A100(void*, void*, void*);   // 0x0000000143C6A100

// 0x0000000140FC7EE0
void sub_0000000140FC7EE0(Object_140FC7EE0* pArg1, int nArg2, Object_14050A800* pArg3)
{
    if (nArg2 == 0)
    {
        void* pLocal1 = &pArg1->n20060;
        sub_0000000140FC5A30(pLocal1, pArg3);
        return;
    }
    void* pLocal2 = &pArg1->n403A0;
    Object_140FC7EE0_1 tLocal3;
    sub_0000000140FF9BB0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n403A0;
    Object_140FC7EE0_2 tLocal5;
    if (sub_0000000140FE9880(&tLocal3, sub_0000000140FF7090(pLocal4, &tLocal5)))
    {
        void* pLocal6 = &pArg1->n20040;
        Object_140FC7EE0_3 tLocal7;
        sub_0000000140FF9E70(pLocal6, &tLocal7, &((Object_140FC7EE0_4*)sub_0000000140FE9ED0(&tLocal3))->n08);
        void* pLocal8 = (void*)TIME_GetNanoseconds();
        void* pLocal9 = pLocal8;
        ((Object_140FC7EE0_5*)sub_0000000140FE9F30(&tLocal7))->p2B8 = pLocal9;
        void* pLocal10 = sub_000000014050A800(pArg3);
        void* pLocal11 = sub_0000000140509060(pArg3);
        void* pLocal12 = ((Object_140FC7EE0_6*)sub_0000000140FE9ED0(&tLocal3))->p08;
        sub_0000000143C6A100(pLocal12, pLocal11, pLocal10);
    }
}
