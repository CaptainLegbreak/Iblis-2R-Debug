// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D05870;
struct Object_143D05870_1;
struct Object_143D05870
{
    char _unk0x00[0x68];
    Object_143D05870_1* p68;            // 0x68
};
struct Object_143D05870_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};


// 0x0000000143D05870
void sub_0000000143D05870(Object_143D05870* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p68;
    void* pLocal2 = pArg1->p68->p28;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
