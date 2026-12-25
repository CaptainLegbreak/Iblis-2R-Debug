// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D894C0;
struct Object_142D894C0
{
    void* _unk0x00[2];
};

void sub_0000000142D8F000(void*, void*);   // 0x0000000142D8F000
bool sub_0000000142D8F610(void*, void*);   // 0x0000000142D8F610
void* sub_0000000142D8FDD0(void*);   // 0x0000000142D8FDD0
void* sub_0000000142D8FEE0(void*);   // 0x0000000142D8FEE0
void sub_0000000142D90170(void*);   // 0x0000000142D90170
void sub_0000000142D90210(void*);   // 0x0000000142D90210

// 0x0000000142D894C0
void* sub_0000000142D894C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000142D8F610(&pArg2, &pArg3); sub_0000000142D90170(pArg4), sub_0000000142D90210(&pArg2))
    {
        void* pLocal1 = sub_0000000142D8FEE0(&pArg2);
        sub_0000000142D8F000(sub_0000000142D8FDD0(pArg4), pLocal1);
    }
    *(Object_142D894C0*)pArg1 = *(Object_142D894C0*)pArg4;
    return pArg1;
}
