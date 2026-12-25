// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AE420;
struct Object_1419B3580;
struct Object_1419B3580_1;
struct Object_1419B3580_1
{
    char _unk0x00;
};
struct Object_1419B3580
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_00000001419AE420(Object_1419AE420*, void*, void*, int, unsigned char);   // 0x00000001419AE420
void* sub_00000001419B3890(void*);   // 0x00000001419B3890
void* sub_00000001419B44D0(void*);   // 0x00000001419B44D0
void* sub_00000001419C4B70(void*);   // 0x00000001419C4B70

// 0x00000001419B3580
void* sub_00000001419B3580(Object_1419B3580* pArg1, long long nArg2, int nArg3)
{
    sub_00000001419B44D0(pArg1);
    pArg1->p08 = nullptr;
    sub_00000001419B3890(&pArg1->n10);
    sub_0000000140885C30(&pArg1->n30);
    Object_1419B3580_1 tLocal1 = {};
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    long long nLocal4 = nArg2 + (long long)sub_00000001419C4B70((void*)nArg2);
    sub_00000001419AE420((Object_1419AE420*)pArg1, (void*)nArg2, (void*)nLocal4, nArg3, nLocal3);
    return pArg1;
}
