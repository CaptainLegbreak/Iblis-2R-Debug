// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14587B2B0;
struct Object_14587B2B0_1;
struct Object_14587B2B0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_14587B2B0_1
{
    Object_14587B2B0* p00;              // 0x00
};


// 0x000000014587B2B0
void sub_000000014587B2B0(Object_14587B2B0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p28;
    ((void (*)(void*, void*, void*))pLocal1)(pArg1, pArg2, pArg3);
}
