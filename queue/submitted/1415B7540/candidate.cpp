// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7540;
struct Object_1415B7540
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
bool sub_00000001415B6E30(void*);   // 0x00000001415B6E30

// 0x00000001415B7540
void sub_00000001415B7540(Object_1415B7540* pArg1)
{
    if (pArg1->p88 && sub_00000001415B6E30(pArg1->p88))
    {
        void* pLocal1 = pArg1->p88;
        void* pLocal2;
        sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal1, &pLocal2, 0));
    }
}
