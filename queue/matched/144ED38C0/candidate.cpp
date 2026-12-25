// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ED38C0;
struct Object_144ED38C0_1;
struct Object_144ED38C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144ED38C0_1
{
    Object_144ED38C0* p00;              // 0x00
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144ED38C0
void sub_0000000144ED38C0(int nArg1, void* pArg2, void* pArg3)
{
    Object_144ED38C0_1* pLocal1 = (Object_144ED38C0_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p28;
    ((void (*)(void*, int, int, int, void*, void*))pLocal2)(pLocal1, -0x6F0E07C3, 13, nArg1, pArg2, pArg3);
}
