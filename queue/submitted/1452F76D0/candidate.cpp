// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452F76D0;
struct Object_1452F76D0_1;
struct Object_1452F76D0_2;
struct Object_1452F76D0_3;
struct Object_1452F76D0_4;
struct Object_1452F76D0_5;
struct Object_1452F9960_1;
struct Object_1452F76D0_5
{
    char _unk0x00[0x30];
};
struct Object_1452F76D0_4
{
    void* _unk0x00[7];
};
struct Object_1452F76D0_3
{
    char _unk0x00[0x40];
};
struct Object_1452F76D0_2
{
    void* _unk0x00[5];
};
struct Object_1452F76D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
};
struct Object_1452F76D0
{
    void* _unk0x00[3];
};
struct Object_1452F9960_1
{
    void* _unk0x00[3];
};
struct Buffer
{
    void* _unk0x00[5];
};

extern char g_00000001493C83BC[];   // 0x00000001493C83BC
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000141973410(void*);   // 0x0000000141973410
bool sub_0000000142A299D0(void*);   // 0x0000000142A299D0
void sub_0000000145157C40(void*);   // 0x0000000145157C40
float sub_0000000145157F10(void*);   // 0x0000000145157F10
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
int sub_000000014516E3C0(void*);   // 0x000000014516E3C0
void sub_00000001452F78A0(void*);   // 0x00000001452F78A0
void* sub_00000001452F8930(void*, void*);   // 0x00000001452F8930
void* sub_00000001452F8990(void*);   // 0x00000001452F8990
void* sub_00000001452F8B00(void*, int);   // 0x00000001452F8B00
void sub_00000001452F8B70(void*);   // 0x00000001452F8B70
void* sub_00000001452F9760(void*);   // 0x00000001452F9760
void* sub_00000001452F97D0(void*);   // 0x00000001452F97D0
void sub_00000001452F9960(Object_1452F9960_1*, void*);   // 0x00000001452F9960

// 0x00000001452F76D0
void* sub_00000001452F76D0(void* pArg1, unsigned char nArg2)
{
    Object_1452F9960_1 tLocal1;
    sub_00000001452F8990(&tLocal1);
    Object_1452F76D0 tLocal2;
    sub_00000001452F78A0(&tLocal2);
    Object_1452F76D0* pLocal3 = &tLocal2;
    Object_1452F76D0_1* pLocal4 = (Object_1452F76D0_1*)sub_00000001452F9760(pLocal3);
    for (Object_1452F76D0_1* pLocal5 = (Object_1452F76D0_1*)sub_00000001452F97D0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1452F76D0_1* pLocal6 = pLocal4;
        if (!nArg2 && sub_0000000142A299D0(&pLocal6->n28))
            continue;
        Object_1452F76D0_2 tLocal7;
        D2Value1414FAA90Strc(&tLocal7, &pLocal6->n00);
        unsigned char nLocal8;
        void* pLocal9 = sub_0000000140335370(&nLocal8);
        Object_1452F76D0_3 tLocal10;
        void* pLocal11 = sub_0000000141973410(sub_00000001452F8B00(&tLocal10, sub_000000014516E3C0(&pLocal6->n28)));
        Buffer tLocal12;
        sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal9);
        Object_1452F76D0_4 tLocal13;
        sub_000000014515E7B0(&tLocal13, &tLocal12);
        FreeBuffer(tLocal12);
        Object_1452F76D0_5 tLocal14;
        unsigned char nLocal15;
        sub_00000001403353E0(&tLocal14, (void const*)g_00000001493C83BC, (unsigned long long)sub_0000000140335370(&nLocal15));
        sub_00000001452F9960(&tLocal1, &tLocal7);
        sub_0000000145157F10(&tLocal7);
    }
    sub_00000001452F8B70(&tLocal2);
    sub_00000001452F8930(pArg1, &tLocal1);
    sub_0000000145157C40(&tLocal1);
    return pArg1;
}
