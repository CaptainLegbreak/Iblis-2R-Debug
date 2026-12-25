// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemTypesTxt;
struct UNIT;
struct D2ItemTypesTxt
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs this caller does not show the class behind the pointer
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45060(void*);   // 0x0000000140A45060
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40

// 0x0000000140A4BEA0
int sub_0000000140A4BEA0(UNIT* pArg1)
{
    int nLocal1 = ITEMSGetType(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    if (!pLocal3->n08)
        return 0;
    if (sub_0000000140A42290(pArg1) && sub_0000000140A45060(pArg1) && !sub_0000000140A4AF40(pArg1))
        return 1;
    return 0;
}
