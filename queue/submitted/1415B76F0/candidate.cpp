// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B76F0;
struct Object_1415B76F0_1;
struct Object_1415B76F0_2;
struct Widget;
struct Object_1415B76F0_2
{
    char _unk0x00[0x90];
};
struct Object_1415B76F0_1
{
    char _unk0x00[0x90];
};
struct Object_1415B76F0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880

// 0x00000001415B76F0
void sub_00000001415B76F0(Widget* pArg1, Object_1415B76F0* pArg2)
{
    Object_1415B76F0* pLocal1 = pArg2;
    Object_1415B76F0_1 tLocal2;
    Object_1415B76F0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))) && pArg1->p88)
    {
        void* pLocal5 = pArg1->p88;
        void* pLocal6;
        sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal5, &pLocal6, 0));
    }
    pArg1->OnMessage(pArg2);
}
