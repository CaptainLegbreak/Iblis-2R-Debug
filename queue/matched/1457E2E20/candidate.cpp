// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E2E20;
struct Object_1457E2E20
{
    char _unk0x00[0x110];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E4680(void*, void*, int);   // 0x00000001457E4680
void sub_00000001457E48B0(void*);   // 0x00000001457E48B0
void* sub_00000001457E4BD0(void*);   // 0x00000001457E4BD0

// 0x00000001457E2E20
void* sub_00000001457E2E20(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_1457E2E20 tLocal3;
    void* pLocal4 = sub_00000001457E4BD0(sub_00000001457E4680(&tLocal3, sub_00000001433B29D0(pArg2), 0xFDE9));
    sub_00000001403353E0(pArg1, (void const*)pLocal4, (unsigned long long)pLocal2);
    sub_00000001457E48B0(&tLocal3);
    return pArg1;
}
