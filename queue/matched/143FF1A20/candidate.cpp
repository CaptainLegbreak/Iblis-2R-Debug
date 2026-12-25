// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_1415DAAE0;
struct Object_142A2A260;
struct Object_143FF1A20;
struct Object_143FF1A20_1;
struct Object_143FF1A20_1
{
    char _unk0x00[0x10];
};
struct Object_143FF1A20
{
    char _unk0x00[0x20];
};
struct Object_142A2A260
{
    char _unk0x00[0x40];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void* sub_0000000141973410(void*);   // 0x0000000141973410
void* sub_0000000142A29D10(Object_142A2A260*, void**);   // 0x0000000142A29D10
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0

// 0x0000000143FF1A20
void sub_0000000143FF1A20(D2UIWidgetStrc* pArg1)
{
    Object_142A2A260 tLocal1;
    Object_143FF1A20 tLocal2;
    void* pLocal3 = sub_0000000141973410(sub_0000000142A29D10(&tLocal1, (void**)sub_0000000142A2B4C0(&tLocal2, nullptr, 0)));
    sub_0000000140345910(&tLocal2);
    if (!strcmp((const char*)pLocal3, "127.0.0.1"))
    {
        Object_1415DAAE0* pLocal4 = (Object_1415DAAE0*)sub_0000000140699470(pArg1, (void*)"HostGame");
        if (pLocal4)
            sub_00000001415DAAE0(pLocal4);
        Object_1415DAAE0* pLocal5 = (Object_1415DAAE0*)sub_0000000140699470(pArg1, (void*)"JoinGame");
        if (pLocal5)
            sub_00000001415DAAE0(pLocal5);
    }
    else
    {
        void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"IPAddressText");
        if (pLocal6)
        {
            Object_143FF1A20_1 tLocal7;
            sub_0000000140384160_Arg(&tLocal7, pLocal3);
            sub_00000001415D8460(pLocal6, &tLocal7);
        }
    }
    if (sub_0000000140336790())
        sub_00000001415B5F80(pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
