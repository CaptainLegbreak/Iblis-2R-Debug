// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F72F20;
struct Object_143F72F20_1;
struct Object_143F72F20_2;
struct Widget;
struct Object_143F72F20_2
{
    char _unk0x00[0x90];
};
struct Object_143F72F20_1
{
    char _unk0x00[0x90];
};
struct Object_143F72F20
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880

// 0x0000000143F72F20
void sub_0000000143F72F20(Widget* pArg1, Object_143F72F20* pArg2)
{
    Object_143F72F20* pLocal1 = pArg2;
    Object_143F72F20_1 tLocal2;
    Object_143F72F20_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))))
    {
        void* pLocal5 = &pArg1->nC8;
        void* pLocal6;
        sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal5, &pLocal6, 0));
    }
    pArg1->OnMessage(pArg2);
}
