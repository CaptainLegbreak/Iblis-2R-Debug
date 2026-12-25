// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A2090;

void* sub_0000000140FF5D00(void*);   // 0x0000000140FF5D00
void* sub_0000000140FF7230(void*);   // 0x0000000140FF7230
void sub_00000001419A2090(Object_1419A2090*, long long, long long);   // 0x00000001419A2090
void sub_00000001419A39B0(void*, void*, void*);   // 0x00000001419A39B0

// 0x00000001419A3A30
void* sub_00000001419A3A30(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001419A39B0(pArg1, pArg3, pArg4);
    void* pLocal1 = sub_0000000140FF7230(pArg2);
    void* pLocal2 = sub_0000000140FF5D00(pArg2);
    sub_00000001419A2090((Object_1419A2090*)pArg1, (long long)pLocal2, (long long)pLocal1);
    return pArg1;
}
