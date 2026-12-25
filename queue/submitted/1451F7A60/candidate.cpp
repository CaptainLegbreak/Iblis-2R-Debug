// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F7AD0_2;

void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_00000001451F7AD0(Object_1451F7AD0_2*, void*, unsigned char*, unsigned char*);   // 0x00000001451F7AD0

// 0x00000001451F7A60
void* sub_00000001451F7A60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014088A710(pArg3);
    sub_00000001451F7AD0((Object_1451F7AD0_2*)pArg1, pArg2, (unsigned char*)pLocal1, (unsigned char*)((char*)pLocal1 + (long long)sub_000000014088C800(pArg3)));
    return pArg2;
}
