// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141FD80;
struct Object_14141FD80
{
    char _unk0x00[0x8];
    Object_14141FD80* p08;                  // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014141B4E0(void*);   // 0x000000014141B4E0
void* sub_000000014141B4F0(void*);   // 0x000000014141B4F0
void sub_000000014141DF50(void*, void*);   // 0x000000014141DF50

// 0x000000014141FD80
void sub_000000014141FD80(Object_14141FD80* pArg1, void** pArg2)
{
    Object_14141FD80* pLocal1 = nullptr;
    Object_14141FD80* pLocal2 = pArg1->p08;
    Object_14141FD80* pLocal3 = pArg1;
    while (pLocal2 != pLocal3)
    {
        Object_14141FD80* pLocal4 = pLocal2->p08;
        Object_14141FD80* pLocal5 = pLocal2;
        if (pLocal5->p10 == *pArg2)
        {
            if ((unsigned long long)sub_000000014141B4E0(&pLocal5->p10) == (unsigned long long)sub_000000014141B4F0(pArg2))
                pLocal1 = pLocal5;
            else
                sub_000000014141DF50(pArg1, pLocal5);
        }
        pLocal2 = pLocal4;
    }
    if (pLocal1)
        sub_000000014141DF50(pArg1, pLocal1);
}
