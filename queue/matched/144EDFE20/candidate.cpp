// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144EDFE20;
struct Object_144EDFE20_1;
struct Object_144EDFE20
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144EDFE20_1
{
    Object_144EDFE20* p00;              // 0x00
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EDFE20
void sub_0000000144EDFE20(int nArg1, void* pArg2, void* pArg3)
{
    Object_144EDFE20_1* pLocal1 = (Object_144EDFE20_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p28;
    ((void (*)(void*, int, int, int, void*, void*))pLocal2)(pLocal1, 0x3FE5849E, 4, nArg1, pArg2, pArg3);
}
