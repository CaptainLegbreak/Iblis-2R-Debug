// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1416096C0;
struct Object_1416096C0_1;
struct Object_1416096C0_2;
struct Object_1416096C0_3;
struct Object_1416096C0
{
    long long _unk0x00[18];
};
struct Object_1416096C0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1416096C0_2
{
    long long _unk0x00[18];
};
struct Object_1416096C0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Interface_1416096C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern void* g_000000014ABD0BA8;   // 0x000000014ABD0BA8
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000141603D80(void*);   // 0x0000000141603D80
bool sub_0000000141603EA0(void*);   // 0x0000000141603EA0

// 0x00000001416096C0
void sub_00000001416096C0(void* pArg1, Object_1416096C0_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_1416096C0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50() && g_000000014ABD0BA8)
    {
        Object_1416096C0_3* pLocal4 = (Object_1416096C0_3*)sub_0000000140699530(pArg2);
        void* pLocal5 = &pArg2->n88;
        Object_1416096C0_2 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"ControllerActionBegin", (void*)21)) && !pLocal4->n10)
        {
            if (sub_0000000141603EA0(g_000000014ABD0BA8))
            {
                sub_0000000141603D80(g_000000014ABD0BA8);
                nLocal1 = 1;
            }
        }
        else
        {
            ((Interface_1416096C0*)g_000000014ABD0BA8)->vf4(pArg2);
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
