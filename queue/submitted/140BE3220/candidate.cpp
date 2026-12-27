// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140BE3220_1;
struct D2PlayerDataStrc
{
    char _unk0x00[0xE8];
    void* pItemStateList;               // 0xE8
};
struct Object_140BE3220_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140BE4CB0(void*, void*);   // 0x0000000140BE4CB0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140BE3220
void sub_0000000140BE3220(void* pArg1, D2PlayerDataStrc* pArg2)
{
    Object_140BE3220_1* pLocal1 = (Object_140BE3220_1*)pArg2->pItemStateList;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p10;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140BE4CB0(pLocal3, pLocal1);
        pLocal1 = (Object_140BE3220_1*)pLocal2;
    }
    pArg2->pItemStateList = 0;
}
