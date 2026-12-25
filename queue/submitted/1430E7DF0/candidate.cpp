// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7B60;
struct Object_1430E7BC0;
struct Object_1430E7C20;
struct Object_1430E7D80;
struct Object_1430E7DF0;
struct Object_1430E7DF0
{
    char _unk0x00[0x86C];
    float f86C;                         // 0x86C
};

int sub_00000001430E7B60(Object_1430E7B60*);   // 0x00000001430E7B60
int sub_00000001430E7BC0(Object_1430E7BC0*);   // 0x00000001430E7BC0
int sub_00000001430E7C20(Object_1430E7C20*);   // 0x00000001430E7C20
bool sub_00000001430E7D80(Object_1430E7D80*);   // 0x00000001430E7D80
extern "C" float sqrtf(float);

// 0x00000001430E7DF0
float sub_00000001430E7DF0(Object_1430E7DF0* pArg1)
{
    int nLocal1 = sub_00000001430E7BC0((Object_1430E7BC0*)pArg1) + sub_00000001430E7C20((Object_1430E7C20*)pArg1) + sub_00000001430E7D80((Object_1430E7D80*)pArg1);
    return pArg1->f86C * (float)(sub_00000001430E7B60((Object_1430E7B60*)pArg1) + 1) / sqrtf((float)nLocal1);
}
