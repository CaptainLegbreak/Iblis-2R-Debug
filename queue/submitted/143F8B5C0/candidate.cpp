// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F8B5C0;
struct Object_143F8B5C0_1;
struct Object_143F8B5C0_2;
struct Object_143F8B5C0_3;
struct Object_143F8B5C0_4;
struct Object_143F8B5C0_5;
struct Widget;
struct Object_143F8B5C0_5
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_4
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_3
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_2
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_1
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000143F8BB10(void*);   // 0x0000000143F8BB10
void sub_0000000143F8BB60(void*);   // 0x0000000143F8BB60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F8BD00(void*, void*);   // 0x0000000143F8BD00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F8B5C0
void sub_0000000143F8B5C0(Widget* pArg1, Object_143F8B5C0* pArg2)
{
    Object_143F8B5C0* pLocal1 = pArg2;
    Object_143F8B5C0_1 tLocal2;
    Object_143F8B5C0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"DialogMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ScrollingTextEnd", (void*)16))))
    {
        sub_0000000143F8BB60(pArg1);
        return;
    }
    Object_143F8B5C0* pLocal5 = pArg2;
    Object_143F8B5C0_3 tLocal6;
    if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143F8BD00(pArg1, pArg2);
        return;
    }
    Object_143F8B5C0* pLocal7 = pArg2;
    Object_143F8B5C0_4 tLocal8;
    Object_143F8B5C0_5 tLocal9;
    void* pLocal10;
    if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal9, (void*)"ScrollController", (void*)16)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal8, (void*)"ManualScrollInput", (void*)17))) && !sub_0000000143F8BB10(pArg1))
        return;
    pArg1->OnMessage(pArg2);
}
