// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F64620;
struct Object_143F64620_1;
struct Object_143F64620_2;
struct Object_143F64620_3;
struct Object_143F64620_4;
struct Widget;
struct Object_143F64620_4
{
    char _unk0x00[0x90];
};
struct Object_143F64620_3
{
    char _unk0x00[0x90];
};
struct Object_143F64620_2
{
    char _unk0x00[0x90];
};
struct Object_143F64620_1
{
    char _unk0x00[0x90];
};
struct Object_143F64620
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void* sub_0000000140699560(void*);   // 0x0000000140699560
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x0000000143F64620
void sub_0000000143F64620(Widget* pArg1, Object_143F64620* pArg2)
{
    pArg1->OnMessage(pArg2);
    Object_143F64620* pLocal1 = pArg2;
    Object_143F64620_1 tLocal2;
    Object_143F64620_2 tLocal3;
    Object_143F64620_3 tLocal4;
    Object_143F64620_4 tLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50() && ((pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal4, (void*)"BindingDown", (void*)11))) && (*(int*)sub_0000000140699560(pArg2) == 56 || *(int*)sub_0000000140699560(pArg2) == 59 || sub_00000001404D5100(*(int*)sub_0000000140699560(pArg2))) || (pLocal7 = &pArg2->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal3, (void*)"LeftMouseButtonDown", (void*)19))) || (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal2, (void*)"RightMouseButtonDown", (void*)20))) && !sub_0000000140336790()))
    {
        sub_000000014158F900();
        sub_00000001404035E0(3, 0);
    }
}
