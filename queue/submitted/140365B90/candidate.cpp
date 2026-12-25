// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Widget;
struct Object_140365B90;
struct Object_140365B90
{
    long long _unk0x00[18];
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x0000000140365B90
void sub_0000000140365B90(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
