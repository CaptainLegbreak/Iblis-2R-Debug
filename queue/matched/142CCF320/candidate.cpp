// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CCF320;
struct Object_142CCF320_1;
struct Object_142CCF320_1
{
    char _unk0x00[0x28];
};
struct Object_142CCF320
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000142CCBC30(void*, void*, void*, void*);   // 0x0000000142CCBC30
void* sub_0000000142CCD920(void*);   // 0x0000000142CCD920
void* sub_0000000142CD29C0(void*, void*, void*, void*);   // 0x0000000142CD29C0
void* sub_0000000142CDDEE0(void*, void*);   // 0x0000000142CDDEE0
void sub_0000000142CE98C0(void*, void*, void*);   // 0x0000000142CE98C0

// 0x0000000142CCF320
void sub_0000000142CCF320(Object_142CCF320* pArg1, void* pArg2)
{
    Object_142CCF320* pLocal1 = pArg1;
    Object_142CCF320_1** pLocal2 = (Object_142CCF320_1**)(&pLocal1->n08);
    Object_142CCF320_1** pLocal3 = (Object_142CCF320_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000142CCD920(pArg1);
    void* pLocal6 = sub_0000000142CDDEE0(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142CD29C0(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000142CCD920(pArg1);
        sub_0000000142CE98C0(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142CCBC30(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
