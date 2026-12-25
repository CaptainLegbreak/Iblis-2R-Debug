// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143718450;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
void sub_00000001437185D0(void*);   // 0x00000001437185D0
void* sub_0000000143718780(void*);   // 0x0000000143718780
void sub_0000000143719020(void*, void*);   // 0x0000000143719020
int sub_0000000143719070(void*, void*);   // 0x0000000143719070
void* sub_00000001437190C0(Object_143718450*, long long);   // 0x00000001437190C0

// 0x00000001437195B0
void* sub_00000001437195B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    if (sub_0000000143719070(pArg2, pArg3))
    {
        pLocal1 = sub_00000001437190C0((Object_143718450*)pArg2, (long long)((char*)pArg3 - g_000000014824CEC8));
        sub_00000001437185D0(pLocal1);
        sub_0000000143718780(pArg2);
        sub_0000000143719020(pArg1, pArg2);
    }
    return pLocal1;
}
