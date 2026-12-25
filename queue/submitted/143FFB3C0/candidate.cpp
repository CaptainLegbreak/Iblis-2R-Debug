// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFB3C0;
struct Object_143FFB3C0_1;
struct Object_143FFB3C0_2;
struct Object_143FFB3C0_3;
struct Object_143FFB3C0_3
{
    char _unk0x00[0x90];
};
struct Object_143FFB3C0_2
{
    char _unk0x00[0x90];
};
struct Object_143FFB3C0_1
{
    char _unk0x00[0x90];
};
struct Object_143FFB3C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_00000001436ED470(void*);   // 0x00000001436ED470
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
bool sub_000000014370B6C0(int, void*);   // 0x000000014370B6C0
void sub_0000000143FFB870(void*);   // 0x0000000143FFB870
void sub_0000000143FFBAD0(void*);   // 0x0000000143FFBAD0

// 0x0000000143FFB3C0
void sub_0000000143FFB3C0(void* pArg1, Object_143FFB3C0* pArg2)
{
    void* pLocal1 = &pArg2->n88;
    Object_143FFB3C0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"Accept", (void*)6)))
    {
        sub_0000000143FFB870(pArg1);
        return;
    }
    void* pLocal3 = &pArg2->n88;
    Object_143FFB3C0_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"Decline", (void*)7)))
    {
        sub_0000000143FFBAD0(pArg1);
        return;
    }
    void* pLocal5 = &pArg2->n88;
    Object_143FFB3C0_3 tLocal6;
    if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"OpenLink", (void*)8)))
    {
        sub_000000014370B6C0(1, sub_0000000140F86460(pArg2));
        sub_00000001436ED470(sub_00000001436F0730());
    }
}
