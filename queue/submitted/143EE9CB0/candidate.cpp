// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE9CB0;
struct Object_143EE9CB0_1;
struct Object_143EE9CB0_2;
struct Object_143EE9CB0_3;
struct Object_143EE9CB0_3
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0_2
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0_1
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0
{
    char _unk0x00[0x1B8];
    void* p1B8;                             // 0x1B8
    char _unk0x1C0[0x119];
    unsigned char n2D9;                     // 0x2D9
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x0000000143EE9CB0
void sub_0000000143EE9CB0(Object_143EE9CB0* pArg1)
{
    if (pArg1->p1B8)
    {
        void* pLocal1 = pArg1->p1B8;
        void* pLocal2;
        if (*(unsigned char*)sub_0000000140FB3720(&pArg1->n2D9))
        {
            Object_143EE9CB0_1 tLocal3;
            Object_143EE9CB0_1* pLocal4 = &tLocal3;
            pLocal2 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"CloseRewardsButton"));
        }
        else
        {
            Object_143EE9CB0_2 tLocal5;
            Object_143EE9CB0_2* pLocal6 = &tLocal5;
            pLocal2 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal6, (void*)"ViewRewardsButton"));
        }
        Object_143EE9CB0_3 tLocal7;
        sub_0000000140384160_Arg(&tLocal7, pLocal2);
        sub_00000001415D8460(pLocal1, &tLocal7);
    }
}
