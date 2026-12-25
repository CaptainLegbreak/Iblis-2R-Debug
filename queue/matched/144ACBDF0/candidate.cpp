// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ACBDF0;
struct Object_144ACBDF0_1;
struct Object_144ACBDF0_2;
struct Object_144ACBDF0_3;
struct Object_144ACBDF0_4;
struct Object_144ACBDF0_5;
struct Object_144ACBDF0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144ACBDF0_4
{
    void* _unk0x00[4];
};
struct Object_144ACBDF0_3
{
    void* _unk0x00[3];
};
struct Object_144ACBDF0_2
{
    void* _unk0x00[3];
};
struct Object_144ACBDF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144ACBDF0
{
    void* _unk0x00[4];
};

void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_0000000144ACDBD0(void*);   // 0x0000000144ACDBD0
void* sub_0000000144ACDBE0(void*);   // 0x0000000144ACDBE0
void* sub_0000000144AD14E0(void*, void*);   // 0x0000000144AD14E0
void sub_0000000144AD2650(void*);   // 0x0000000144AD2650
bool sub_0000000144AD2AE0(void*, void*);   // 0x0000000144AD2AE0
bool sub_0000000144AD2D80(void*);   // 0x0000000144AD2D80
void* sub_0000000144AD3010(void*);   // 0x0000000144AD3010
void* sub_0000000144AD3330(void*);   // 0x0000000144AD3330
void sub_0000000144AD43E0(void*, void*, void*, void*);   // 0x0000000144AD43E0
void* sub_0000000144AD8B40(void*, void*);   // 0x0000000144AD8B40
void* sub_0000000144AD9990(void*, void*);   // 0x0000000144AD9990

// 0x0000000144ACBDF0
void sub_0000000144ACBDF0(Object_144ACBDF0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144ACBDF0 tLocal1;
    sub_0000000144AD14E0(&tLocal1, &pArg1->n08);
    Object_144ACBDF0_2 tLocal2;
    Object_144ACBDF0_3 tLocal3;
    tLocal3 = *(Object_144ACBDF0_3*)sub_0000000144AD8B40(&tLocal1, &tLocal2);
    Object_144ACBDF0_4 tLocal4;
    for (; sub_0000000144AD2AE0(&tLocal3, sub_0000000144AD9990(&tLocal1, &tLocal4)); sub_0000000144AD3330(&tLocal3))
    {
        void* pLocal5 = &((Object_144ACBDF0_5*)sub_0000000144AD3010(&tLocal3))->n08;
        if (sub_0000000144AD2D80(pLocal5))
        {
            void* pLocal6 = *(void**)sub_0000000140600BA0(pArg4);
            void* pLocal7 = *(void**)sub_0000000144ACDBE0(pArg3);
            void* pLocal8 = *(void**)sub_0000000144ACDBD0(pArg2);
            sub_0000000144AD43E0(pLocal5, pLocal8, pLocal7, pLocal6);
        }
    }
    sub_0000000144AD2650(&tLocal1);
}
