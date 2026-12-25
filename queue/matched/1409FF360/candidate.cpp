// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409FF360;
struct Object_1409FF360
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void sub_0000000140A04610(void*, void*);   // 0x0000000140A04610
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409FF360
void UnitFreeStaticPath(void* pArg1)
{
    Object_1409FF360* pLocal1 = (Object_1409FF360*)pArg1;
    if (!pLocal1->p38)
    {
        return;
    }
    void* pLocal2 = pLocal1->p38;
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A04610(pLocal3, pLocal2);
}
