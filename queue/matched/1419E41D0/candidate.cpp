// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E8CA0;
struct Object_1419E8F80;

void sub_00000001419E8CA0(Object_1419E8CA0*, int);   // 0x00000001419E8CA0
bool sub_00000001419E8F80(Object_1419E8F80*, int);   // 0x00000001419E8F80

// 0x00000001419E41D0
unsigned char sub_00000001419E41D0(void* pArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001419E8F80((Object_1419E8F80*)pArg1, 0x10000);
    sub_00000001419E8CA0((Object_1419E8CA0*)pArg1, 0x10000);
    return (unsigned char)nLocal1;
}
