// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144852BB0;
struct Object_144852BB0_1;
struct Object_144852BB0
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_144852BB0_1
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};

void sub_0000000144852C50(void*, void*);   // 0x0000000144852C50

// 0x0000000144852BB0
void* sub_0000000144852BB0(Object_144852BB0* pArg1, Object_144852BB0_1* pArg2)
{
    sub_0000000144852C50(pArg1, pArg2);
    pArg1->p98 = pArg2->p98;
    return pArg1;
}
