// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419998B0;
struct Object_1419998D0;

bool sub_00000001419998B0(Object_1419998B0*);   // 0x00000001419998B0
bool sub_00000001419998D0(Object_1419998D0*);   // 0x00000001419998D0

// 0x00000001419D38A0
bool sub_00000001419D38A0(void* pArg1, void* pArg2)
{
    return sub_00000001419998D0((Object_1419998D0*)pArg2) || sub_00000001419998B0((Object_1419998B0*)pArg2);
}
