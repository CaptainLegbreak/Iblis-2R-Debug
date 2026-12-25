// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D2BCA0[];   // 0x0000000149D2BCA0
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_000000014037A490(void*, void*);   // 0x000000014037A490
void* sub_0000000140387B60(void*, void*);   // 0x0000000140387B60
bool sub_0000000140404390();   // 0x0000000140404390
namespace UISystem { 
bool InFrontEnd();   // 0x000000014158F9C0
}

// 0x000000014036A970
void sub_000000014036A970(void* pArg1)
{
    if (UISystem::InFrontEnd() || sub_000000014037A490(g_0000000149D2C138, 0) || sub_0000000140404390())
    {
        return;
    }
    sub_0000000140387B60(g_0000000149D2BCA0, pArg1);
}
