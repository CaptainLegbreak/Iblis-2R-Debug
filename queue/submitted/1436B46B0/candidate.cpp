// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436B4600;
struct Object_1436B4600_1;

extern char g_0000000149ADF4C4[];   // 0x0000000149ADF4C4
extern char g_0000000149ADF4E4[];   // 0x0000000149ADF4E4
bool sub_00000001436B4600(Object_1436B4600*, Object_1436B4600_1*);   // 0x00000001436B4600

// 0x00000001436B46B0
void* sub_00000001436B46B0(void* pArg1, void* pArg2)
{
    if (sub_00000001436B4600((Object_1436B4600*)pArg1, (Object_1436B4600_1*)pArg2))
    {
        return g_0000000149ADF4C4;
    }
    return g_0000000149ADF4E4;
}
