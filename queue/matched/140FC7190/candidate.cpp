// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC7190;
struct Object_140FC7190_1;
struct Object_140FC7190_2;
struct Object_140FC7190_3;
struct Object_140FC7190_4;
struct Object_140FC7190_5;
struct Object_140FC7190_6;
struct Object_140FC7190_7;
struct Object_140FC7190_8;
struct Object_140FC7190_9;
struct Object_140FF3900;
struct Object_140FF83C0_Arg3;
struct Object_140FF8BA0_Arg3;
struct Object_140FF83C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140FF8BA0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140FC7190_9
{
    void* _unk0x00[4];
};
struct Object_140FC7190_8
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140FC7190_7
{
    void* _unk0x00[3];
};
struct Object_140FC7190_6
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
};
struct Object_140FC7190_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140FC7190_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140FC7190_3
{
    void* _unk0x00[3];
};
struct Object_140FC7190_2
{
    void* _unk0x00[3];
};
struct Object_140FC7190_1
{
    void* _unk0x00[3];
};
struct Object_140FC7190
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

void* sub_0000000140FC89A0(void*, int);   // 0x0000000140FC89A0
bool sub_0000000140FE9880(void*, void*);   // 0x0000000140FE9880
void* sub_0000000140FE9A60(void*, void*);   // 0x0000000140FE9A60
void* sub_0000000140FE9ED0(void*);   // 0x0000000140FE9ED0
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
bool sub_0000000140FF3900(Object_140FF3900*);   // 0x0000000140FF3900
void* sub_0000000140FF7090(void*, void*);   // 0x0000000140FF7090
void* sub_0000000140FF83C0(void*, void*, Object_140FF83C0_Arg3);   // 0x0000000140FF83C0
void* sub_0000000140FF8BA0(void*, void*, Object_140FF8BA0_Arg3);   // 0x0000000140FF8BA0
void* sub_0000000140FF9BB0(void*, void*, void*);   // 0x0000000140FF9BB0
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70
void sub_0000000143C6A0C0(void*);   // 0x0000000143C6A0C0

// 0x0000000140FC7190
void sub_0000000140FC7190(Object_140FC7190* pArg1, int nArg2)
{
    if (pArg1->n20038 != 2)
        return;
    unsigned char nLocal1 = 0;
    if (nArg2 == 0)
    {
        void* pLocal2 = &pArg1->n403C0;
        *(void**)sub_0000000140FE9A60(pLocal2, &nArg2) = (void*)1;
        nLocal1 = 1;
    }
    else
    {
        void* pLocal3 = &pArg1->n403A0;
        Object_140FC7190_1 tLocal4;
        sub_0000000140FF9BB0(pLocal3, &tLocal4, &nArg2);
        void* pLocal5 = &pArg1->n403A0;
        Object_140FC7190_2 tLocal6;
        if (sub_0000000140FE9880(&tLocal4, sub_0000000140FF7090(pLocal5, &tLocal6)))
        {
            void* pLocal7 = &pArg1->n20040;
            Object_140FC7190_3 tLocal8;
            sub_0000000140FF9E70(pLocal7, &tLocal8, &((Object_140FC7190_4*)sub_0000000140FE9ED0(&tLocal4))->n08);
            if (sub_0000000140FF3900((Object_140FF3900*)(&((Object_140FC7190_5*)sub_0000000140FE9F30(&tLocal8))->n18)))
            {
                void* pLocal9 = ((Object_140FC7190_6*)sub_0000000140FE9F30(&tLocal8))->p2A8;
                void* pLocal10 = &pArg1->n403C0;
                *(void**)sub_0000000140FE9A60(pLocal10, &nArg2) = pLocal9;
                void* pLocal11 = &pArg1->n20040;
                Object_140FC7190_3 tLocal12;
                tLocal12 = tLocal8;
                Object_140FC7190_7 tLocal13;
                sub_0000000140FF8BA0(pLocal11, &tLocal13, *(Object_140FF8BA0_Arg3*)(&tLocal12));
                sub_0000000143C6A0C0(((Object_140FC7190_8*)sub_0000000140FE9ED0(&tLocal4))->p08);
                void* pLocal14 = &pArg1->n403A0;
                Object_140FC7190_1 tLocal15;
                tLocal15 = tLocal4;
                Object_140FC7190_9 tLocal16;
                sub_0000000140FF83C0(pLocal14, &tLocal16, *(Object_140FF83C0_Arg3*)(&tLocal15));
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
        sub_0000000140FC89A0(pArg1, nArg2);
}
