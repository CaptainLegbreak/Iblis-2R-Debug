// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143B941B0;

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20

// 0x0000000143B98590
int sub_0000000143B98590(void* pArg1)
{
    char nLocal1 = (char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    char nLocal2 = (char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    if (nLocal1 != 80 || (nLocal2 != 53 && nLocal2 != 54))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    return 1;
}
