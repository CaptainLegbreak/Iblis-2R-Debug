// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEE4E0;
struct Object_142BEE4E0_1;
struct Object_142BEE4E0_1
{
    char _unk0x00[0x148];
};
struct Object_142BEE4E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142AF3280(void*);   // 0x0000000142AF3280
void* sub_0000000142B02470(void*);   // 0x0000000142B02470
void sub_0000000142B02580(void*, void*, void*);   // 0x0000000142B02580
void* sub_0000000142C12C50(void*, void*, void*);   // 0x0000000142C12C50
void* sub_0000000142C36D40(void*);   // 0x0000000142C36D40

// 0x0000000142BEE4E0
void* sub_0000000142BEE4E0(Object_142BEE4E0* pArg1, void* pArg2)
{
    Object_142BEE4E0* pLocal1 = pArg1;
    Object_142BEE4E0_1** pLocal2 = (Object_142BEE4E0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36D40(pArg2);
    void* pLocal4 = sub_0000000142AF3280(*pLocal2);
    void* pLocal5 = sub_0000000142B02470(pArg1);
    sub_0000000142C12C50(pLocal5, pLocal4, pLocal3);
    sub_0000000142B02580(pArg1, *pLocal2, *pLocal2);
    Object_142BEE4E0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
