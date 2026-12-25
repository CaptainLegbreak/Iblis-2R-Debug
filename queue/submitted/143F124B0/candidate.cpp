// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140513110;
struct Object_143EDD260;
struct Object_143F12750;

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_0000000140536DD0(void*);   // 0x0000000140536DD0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_0000000143EDC980(Object_143EDD260*);   // 0x0000000143EDC980
void sub_0000000143F12750(Object_143F12750*, unsigned char);   // 0x0000000143F12750

// 0x0000000143F124B0
void sub_0000000143F124B0(void* pArg1)
{
    if (sub_0000000140336790() && !UISystem::GetRenderingToHD())
    {
        sub_0000000140536DD0(0);
    }
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    sub_0000000143F12750((Object_143F12750*)pArg1, 1);
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
}
