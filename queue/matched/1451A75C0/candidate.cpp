// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A75C0;
struct Object_1451A75C0_1;
struct Object_1451A75C0_2;
struct Object_1451A75C0_2
{
    char _unk0x00[0x10];
};
struct Object_1451A75C0_1
{
    void* _unk0x00[3];
};
struct Object_1451A75C0
{
    void* _unk0x00[2];
};

void* sub_00000001451A8040(void*);   // 0x00000001451A8040
void* sub_00000001451A95F0(void*, void*);   // 0x00000001451A95F0
void* sub_00000001451AA0D0(void*, void*);   // 0x00000001451AA0D0
bool sub_00000001451AAA20(void*, void*, void*);   // 0x00000001451AAA20

// 0x00000001451A75C0
void* sub_00000001451A75C0(Object_1451A75C0_2* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        Object_1451A75C0 tLocal2;
        Object_1451A75C0* pLocal3 = &tLocal2;
        void* pLocal4 = sub_00000001451A95F0(pLocal3, pArg4);
        Object_1451A75C0_1 tLocal5;
        Object_1451A75C0_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_00000001451A95F0(pLocal6, &pArg1[nLocal1]);
        if (!sub_00000001451AAA20(&pArg5, pLocal7, pLocal4))
            break;
        sub_00000001451AA0D0(&pArg1[nArg3], sub_00000001451A8040(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_00000001451AA0D0(&pArg1[nArg3], sub_00000001451A8040(pArg4));
}
