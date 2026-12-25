// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413EE9E0;
struct sub_00000001406DDC50_Exception;

void* sub_00000001410DB750(void*);   // 0x00000001410DB750
void* sub_00000001413EE9E0(Object_1413EE9E0*, sub_00000001406DDC50_Exception*);   // 0x00000001413EE9E0

// 0x0000000141266480
void* sub_0000000141266480(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001410DB750(pArg1);
    sub_00000001413EE9E0((Object_1413EE9E0*)pLocal1, (sub_00000001406DDC50_Exception*)pArg2);
    return pArg2;
}
