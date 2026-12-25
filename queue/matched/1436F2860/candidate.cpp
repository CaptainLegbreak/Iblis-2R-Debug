// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct Object_1436F2860;
struct Object_1436F2860
{
    unsigned char n00;                  // 0x00
};

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void sub_00000001436F2820(void*, void**);   // 0x00000001436F2820
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F2860
int sub_00000001436F2860(void* pArg1)
{
    int nLocal1;
    GetCursorPos(&nLocal1);
    ScreenToClient(pArg1, &nLocal1);
    int nLocal2;
    sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 11, 0, &((Object_1436F2860*)((long long)nLocal1))->n00, (void*)(long long)nLocal2, 0);
    sub_00000001436F2820(pArg1, (void**)(&nLocal1));
    return 1;
}
