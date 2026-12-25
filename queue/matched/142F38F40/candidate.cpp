// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F38F40;
struct Object_142F38F40
{
    void* p00;                          // 0x00
};

void sub_0000000142F43FA0(void*, void*);   // 0x0000000142F43FA0
bool sub_0000000142F44680(void*, void*);   // 0x0000000142F44680
void* sub_0000000142F454F0(void*);   // 0x0000000142F454F0
void* sub_0000000142F456A0(void*);   // 0x0000000142F456A0
void sub_0000000142F458F0(void*);   // 0x0000000142F458F0
void sub_0000000142F46040(void*);   // 0x0000000142F46040

// 0x0000000142F38F40
void* sub_0000000142F38F40(Object_142F38F40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000142F44680(pArg2, pArg3); sub_0000000142F458F0(&pArg4), sub_0000000142F46040(pArg2))
    {
        void* pLocal1 = sub_0000000142F456A0(pArg2);
        sub_0000000142F43FA0(sub_0000000142F454F0(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
