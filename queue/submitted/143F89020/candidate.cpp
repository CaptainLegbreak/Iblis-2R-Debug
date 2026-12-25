// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC3390;
struct Object_143F89020;
struct Object_143F89020_1;
struct Object_143F89020_2;
struct Object_143F89020_3;
struct Object_143F89020_4;
struct Object_143F89020_5;
struct Unk_14010F420_UI;
struct Object_143F89020_5
{
    char _unk0x00[0x90];
};
struct Object_143F89020_4
{
    char _unk0x00[0x90];
};
struct Object_143F89020_3
{
    char _unk0x00[0x510];
    Object_140FC3390* p510;                 // 0x510
};
struct Object_143F89020_2
{
    char _unk0x00[0x90];
};
struct Object_143F89020_1
{
    char _unk0x00[0x90];
};
struct Object_143F89020
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001408AEBB0(void*, void*, void*);   // 0x00000001408AEBB0
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_0000000141632370(void*, void*);   // 0x0000000141632370
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F892D0(void*);   // 0x0000000143F892D0

// 0x0000000143F89020
void sub_0000000143F89020(Object_143F89020_3* pArg1, Object_143F89020* pArg2)
{
    Object_143F89020* pLocal1 = pArg2;
    Object_143F89020_1 tLocal2;
    Object_143F89020_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"GoldPanelMessage", (void*)16)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"DropGold", (void*)8))))
        sub_0000000143F892D0(pArg1);
    else
    {
        Object_143F89020* pLocal5 = pArg2;
        Object_143F89020_4 tLocal6;
        Object_143F89020_5 tLocal7;
        void* pLocal8;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal7, (void*)"SystemMessage", (void*)13)) && (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal6, (void*)"RenderingToHDChanged", (void*)20))))
        {
            void* pLocal9 = sub_0000000140FC3390(pArg1->p510);
            if (sub_0000000140561820(pLocal9))
            {
                Unk_14010F420_UI* pLocal10 = GetPropertyStore();
                void* pLocal11 = sub_0000000140FC3D40(pLocal9);
                sub_00000001408AEBB0(pLocal10, (void*)-2280432433958244954LL, pLocal11);
            }
        }
    }
    sub_0000000141632370(pArg1, pArg2);
}
