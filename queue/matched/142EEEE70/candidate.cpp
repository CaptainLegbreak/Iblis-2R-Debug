// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEEE70;
struct Object_142EEEE70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000142EEEF60(void*, void*);   // 0x0000000142EEEF60
void sub_0000000142EEF410(void*, void*);   // 0x0000000142EEF410
void sub_0000000142EEF620(void*, void*);   // 0x0000000142EEF620
void* sub_0000000142EEF790(void*, void*);   // 0x0000000142EEF790

// 0x0000000142EEEE70
void* sub_0000000142EEEE70(Object_142EEEE70* pArg1, void* pArg2)
{
    switch (pArg1->n08)
    {
    case 2:
        sub_0000000142EEEF60(pArg1, pArg2);
        return pArg2;
        break;
    case 1:
        sub_0000000142EEF620(pArg1, pArg2);
        return pArg2;
        break;
    case 0:
        sub_0000000142EEF790(pArg1, pArg2);
        return pArg2;
        break;
    case 3:
        sub_0000000142EEF410(pArg1, pArg2);
        return pArg2;
    }
    unsigned char nLocal1;
    sub_00000001403353E0(pArg2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal1));
    return pArg2;
}
