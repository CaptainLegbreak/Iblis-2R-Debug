// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DE4E0;
struct Object_1403E1610;

bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DE4E0(Object_1403DE4E0*, int);   // 0x00000001403DE4E0
bool sub_00000001403E1610(Object_1403E1610*, double);   // 0x00000001403E1610

// 0x00000001403DB140
bool sub_00000001403DB140(void* pArg1, double fArg2)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 6);
    return sub_00000001403DB850(pArg1, (unsigned char)sub_00000001403E1610((Object_1403E1610*)pArg1, fArg2));
}
