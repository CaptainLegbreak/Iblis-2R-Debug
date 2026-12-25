// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE3220;
struct Object_140BE3220_1;
struct Object_140BE3220
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};
struct Object_140BE3220_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140BE4CB0(void*, void*);   // 0x0000000140BE4CB0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140BE3220
void sub_0000000140BE3220(void* pArg1, Object_140BE3220* pArg2)
{
    Object_140BE3220_1* pLocal1 = (Object_140BE3220_1*)pArg2->pE8;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p10;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140BE4CB0(pLocal3, pLocal1);
        pLocal1 = (Object_140BE3220_1*)pLocal2;
    }
    pArg2->pE8 = 0;
}
