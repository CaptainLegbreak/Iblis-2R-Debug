// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_;
struct PSH_GlobalsRec_;
struct PS_PrivateRec_;
struct Object_143254000;
struct Object_143254000
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000143254040(PSH_GlobalsRec_*, int, int, int, int);   // 0x0000000143254040
void sub_0000000143258930(PSH_GlobalsRec_*);   // 0x0000000143258930
int sub_0000000141AD2410(FT_MemoryRec_*, PS_PrivateRec_*, PSH_GlobalsRec_**);   // 0x00000001432589F0

// 0x0000000143254000
void sub_0000000143254000(Object_143254000* pArg1)
{
    pArg1->p00 = (void*)sub_0000000141AD2410;
    pArg1->p08 = (void*)sub_0000000143254040;
    pArg1->p10 = (void*)sub_0000000143258930;
}
