// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Context_141267930;
struct Node_141267930;
struct Object_144F6D0D0;
struct Pool_1412635A0;
struct sljit_compiler;
struct Object_144F6D0D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Context_141267930
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    Object_144F6D0D0* p20;                  // 0x20
    char _unk0x28[0x40];
    void* p68;                              // 0x68
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void* sub_0000000144F6E740(sljit_compiler*, unsigned long long);   // 0x0000000144F6E740
void sub_0000000144F6E900(void*, void*);   // 0x0000000144F6E900

// 0x0000000144F6D0D0
Node_141267930* sub_0000000144F6D0D0(Context_141267930* pArg1)
{
    do
    {
        if (pArg1->n00 != 0)
            return nullptr;
    } while (0);
    if (pArg1->p20 && pArg1->p20->p10 == pArg1->p68)
        return (Node_141267930*)pArg1->p20;
    void* pLocal1 = sub_0000000144F6E740((sljit_compiler*)pArg1, 24);
    do
    {
        if (!pLocal1)
            return nullptr;
    } while (0);
    sub_0000000144F6E900(pLocal1, pArg1);
    unsigned char* pLocal2 = (unsigned char*)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 2);
    do
    {
        if (!pLocal2)
            return nullptr;
    } while (0);
    *pLocal2 = 0;
    ++pLocal2;
    *pLocal2 = 0;
    ++pLocal2;
    return (Node_141267930*)pLocal1;
}
