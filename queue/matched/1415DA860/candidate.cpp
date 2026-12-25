// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_1415DA860;
struct Object_1415DA860_1;
struct Widget;
struct Object_1415DA860_1
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};
struct Object_1415DA860
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};
struct Widget
{
    void* AddCopy(void*, void*);   // 0x00000001415B1390
};

void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770

// 0x00000001415DA860
void sub_00000001415DA860(Object_1415DA860_1* pArg1, Object_1415DA860* pArg2)
{
    Object_1415DA860* pLocal1 = pArg2;
    for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_000000014069E350((Object_14069E350*)(&pArg1->n818)); ++nLocal2)
    {
        Widget* pLocal3 = (Widget*)(&pLocal1->n818);
        void* pLocal4 = &pArg1->n818;
        pLocal3->AddCopy(sub_00000001415B1770(pLocal4, nLocal2), nullptr);
    }
}
