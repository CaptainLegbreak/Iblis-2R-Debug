// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145795580;
struct Object_145795580_1;
struct Object_145795580_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_145795580
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001494981BB[];   // 0x00000001494981BB
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145793700(void*, void*, void*, void*);   // 0x0000000145793700
void* sub_0000000145793A10(void*, void*);   // 0x0000000145793A10
void* sub_0000000145795D30(void*, void*);   // 0x0000000145795D30
void* sub_0000000145795F50(void*, void*);   // 0x0000000145795F50
bool sub_0000000145795FE0(void*);   // 0x0000000145795FE0
void* sub_0000000145796520(void*, void*, void*);   // 0x0000000145796520
void* sub_0000000145796670(void*, void*);   // 0x0000000145796670
void* sub_0000000145796730(void*, void*);   // 0x0000000145796730
void sub_00000001457967B0(void*);   // 0x00000001457967B0
void* sub_0000000145796910(void*, void*);   // 0x0000000145796910

// 0x0000000145795580
void* sub_0000000145795580(Object_145795580* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000145796730(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145793A10(&nLocal3, sub_0000000145795F50(pArg1, &nLocal2));
    sub_00000001457967B0(pArg1);
    Object_145795580_1** pLocal4 = (Object_145795580_1**)sub_0000000145796670(pArg1, sub_0000000145795D30(&nLocal1, pArg2));
    Object_145795580_1** pLocal5 = (Object_145795580_1**)sub_0000000145796520(pArg1, pLocal4, pArg2);
    Object_145795580_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145795580_1*)sub_0000000145796910(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)152, pLocal6);
        sub_0000000145793700(pLocal7, *pLocal4, g_00000001494981BB, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000145795FE0(pArg1);
    }
    return &pLocal6->n88;
}
