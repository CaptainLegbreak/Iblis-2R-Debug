// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B79A0;
struct Object_1441B79A0_1;

int sub_00000001441B71F0(void**);   // 0x00000001441B71F0
int sub_00000001441B79A0(Object_1441B79A0*, Object_1441B79A0_1*, int);   // 0x00000001441B79A0

// 0x00000001441B6EA0
int sub_00000001441B6EA0(void* pArg1, void* pArg2)
{
    if (sub_00000001441B71F0((void**)pArg1))
    {
        return 0;
    }
    return sub_00000001441B79A0((Object_1441B79A0*)pArg1, (Object_1441B79A0_1*)pArg2, 0);
}
