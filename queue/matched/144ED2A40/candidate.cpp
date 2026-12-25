// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ED2A40;
struct Object_144ED2A40_1;
struct Object_144ED2A40
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144ED2A40_1
{
    Object_144ED2A40* p00;              // 0x00
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144ED2A40
void sub_0000000144ED2A40(int nArg1, void* pArg2, void* pArg3)
{
    Object_144ED2A40_1* pLocal1 = (Object_144ED2A40_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p28;
    ((void (*)(void*, int, int, int, void*, void*))pLocal2)(pLocal1, 0x62DA0891, 32, nArg1, pArg2, pArg3);
}
