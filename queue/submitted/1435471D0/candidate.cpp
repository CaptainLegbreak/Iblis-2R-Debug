struct Object_1435472B0;
bool sub_0000000143533330(long long*);   // 0x0000000143533330
int sub_00000001435472B0(Object_1435472B0*);   // 0x00000001435472B0
struct Info_143547230 { int n00; int n04; int n08; };
Info_143547230* sub_0000000143547230(void*);   // 0x0000000143547230
// iblis: differs what it hands back is read here
// 0x00000001435471D0
int sub_00000001435471D0(long long* pArg1)
{
    return sub_0000000143533330(pArg1) ? sub_00000001435472B0((Object_1435472B0*)pArg1) : sub_0000000143547230(pArg1)->n08;
}
