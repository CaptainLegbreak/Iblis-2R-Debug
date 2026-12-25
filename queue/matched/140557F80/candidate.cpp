// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140562320;
struct Object_1405624E0;

void sub_0000000140557EA0(void*, void*);   // 0x0000000140557EA0
void* sub_000000014055BC20(void*);   // 0x000000014055BC20
void* sub_00000001405600C0(void*);   // 0x00000001405600C0
void* sub_00000001405600D0(void*);   // 0x00000001405600D0
void* sub_0000000140562320(Object_140562320*);   // 0x0000000140562320
void sub_00000001405624E0(Object_1405624E0*, void*);   // 0x00000001405624E0

// 0x0000000140557F80
void* sub_0000000140557F80(void* pArg1, void* pArg2)
{
    sub_00000001405624E0((Object_1405624E0*)pArg1, sub_0000000140562320((Object_140562320*)pArg2));
    void* pLocal1 = sub_000000014055BC20(sub_00000001405600C0(pArg2));
    sub_0000000140557EA0(sub_00000001405600D0(pArg1), pLocal1);
    return pArg1;
}
