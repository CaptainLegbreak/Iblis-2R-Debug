// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CCF580;
struct Object_142CCF580_1;
struct Object_142CCF580_1
{
    char _unk0x00[0x10];
};
struct Object_142CCF580
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410716A0(void*);   // 0x00000001410716A0
void sub_00000001410794D0(void*, void*, void*);   // 0x00000001410794D0
void sub_0000000142AA83C0(void*, void*, void*, void*);   // 0x0000000142AA83C0
void* sub_0000000142AAB0C0(void*, void*, void*, void*);   // 0x0000000142AAB0C0
void* sub_0000000142AACFC0(void*, void*);   // 0x0000000142AACFC0

// 0x0000000142CCF580
void sub_0000000142CCF580(Object_142CCF580* pArg1, void* pArg2)
{
    Object_142CCF580* pLocal1 = pArg1;
    Object_142CCF580_1** pLocal2 = (Object_142CCF580_1**)(&pLocal1->n08);
    Object_142CCF580_1** pLocal3 = (Object_142CCF580_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001410716A0(pArg1);
    void* pLocal6 = sub_0000000142AACFC0(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142AAB0C0(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001410716A0(pArg1);
        sub_00000001410794D0(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142AA83C0(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
