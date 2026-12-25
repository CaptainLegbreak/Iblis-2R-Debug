// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF7FC0;
struct Object_140CF7FC0_1;
struct Object_140CF7FC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140CF7FC0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void sub_0000000140CF7F60(void*, void*, void*);   // 0x0000000140CF7F60

// 0x0000000140CF7FC0
void* sub_0000000140CF7FC0(Object_140CF7FC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140381600(pArg4);
    void* pLocal2 = sub_000000014055BBC0(pArg3);
    sub_0000000140CF7F60(pArg1, pLocal2, pLocal1);
    pArg1->p10 = ((Object_140CF7FC0_1*)sub_000000014055BBC0(pArg2))->p00;
    return pArg1;
}
