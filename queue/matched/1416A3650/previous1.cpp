// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A3650;
struct Object_1416A3650_1;
struct Object_1416A3650_2;
struct Object_1416A3650_3;
struct Object_1416A3650_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1416A3650_2
{
    char _unk0x00[0x90];
};
struct Object_1416A3650_1
{
    char _unk0x00[0x90];
};
struct Object_1416A3650
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001416028B0(void*, void*);   // 0x00000001416028B0
bool sub_0000000141605610(void*);   // 0x0000000141605610
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x00000001416A3650
void sub_00000001416A3650(void* pArg1, Object_1416A3650* pArg2)
{
    bool bLocal1 = false;
    Object_1416A3650* pLocal2 = pArg2;
    Object_1416A3650_1 tLocal3;
    Object_1416A3650_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"KeyDown", (void*)7))) && sub_0000000141605610(pArg1))
    {
        Object_1416A3650_3* pLocal6 = (Object_1416A3650_3*)sub_0000000140699530(pArg2);
        if (sub_00000001436F0B20(17))
            bLocal1 = pLocal6->n10 == 88 || pLocal6->n10 == 67;
    }
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001416028B0(pArg1, pArg2);
}
