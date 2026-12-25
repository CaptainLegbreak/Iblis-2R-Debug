// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F327E0;
struct Object_142F327E0_1;
struct Object_142F327E0_2;
struct Object_142F327E0_3;
struct Object_142F327E0
{
    void* _unk0x00[4];
};
struct Object_142F327E0_1
{
    void* _unk0x00[8];
};
struct Object_142F327E0_2
{
    void* _unk0x00[8];
};
struct Object_142F327E0_3
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000147B46410;   // 0x0000000147B46410
void* sub_0000000142F3AA90(void*, int);   // 0x0000000142F3AA90
void* sub_0000000142F3ADA0(void*, int);   // 0x0000000142F3ADA0
void sub_0000000142F3E8D0(void*, void*, unsigned char);   // 0x0000000142F3E8D0
bool sub_0000000142F446D0(void*, void*);   // 0x0000000142F446D0
void* sub_0000000142F456C0(void*);   // 0x0000000142F456C0
void sub_0000000142F460B0(void*);   // 0x0000000142F460B0
void sub_0000000142F483E0(void*, int, void*, void*, void*, void*);   // 0x0000000142F483E0
void sub_0000000142F4F070(void*, void*);   // 0x0000000142F4F070
void* sub_0000000142F538A0(void*, void*);   // 0x0000000142F538A0

// 0x0000000142F327E0
void sub_0000000142F327E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142F327E0 tLocal1;
    sub_0000000142F3E8D0(pArg3, &tLocal1, g_0000000147B46410);
    Object_142F327E0_1 tLocal2;
    sub_0000000142F4F070(&tLocal1, &tLocal2);
    Object_142F327E0_2 tLocal3;
    for (; sub_0000000142F446D0(&tLocal2, sub_0000000142F538A0(&tLocal1, &tLocal3)); sub_0000000142F460B0(&tLocal2))
    {
        void* pLocal4 = sub_0000000142F3AA90(&tLocal1, ((Object_142F327E0_3*)sub_0000000142F456C0(&tLocal2))->n00);
        void* pLocal5 = sub_0000000142F3ADA0(&tLocal1, ((Object_142F327E0_3*)sub_0000000142F456C0(&tLocal2))->n00);
        sub_0000000142F483E0(pArg1, ((Object_142F327E0_3*)sub_0000000142F456C0(&tLocal2))->n00, pLocal4, pLocal5, pArg2, pArg3);
    }
}
