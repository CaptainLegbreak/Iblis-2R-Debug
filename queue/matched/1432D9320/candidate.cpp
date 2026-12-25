// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D9320;
struct Object_1432D9320_1;
struct Object_1432D9320_1
{
    short* p00;                             // 0x00
    long long* p08;                         // 0x08
};
struct Object_1432D9320
{
    short an00[1];                          // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};

void* sub_00000001432DB2D0(void*, void*);   // 0x00000001432DB2D0
int sub_0000000143AAF8E0(void*, void*, int);   // 0x0000000143AAF8E0
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0

// 0x00000001432D9320
int sub_00000001432D9320(Object_1432D9320_1* pArg1, void* pArg2)
{
    Object_1432D9320* pLocal1 = (Object_1432D9320*)sub_00000001432DB2D0(pArg1->p00, pArg2);
    if (pLocal1)
    {
        pLocal1 = (Object_1432D9320*)(&pLocal1->an00[(long long)sub_0000000143AB2ED0(pArg2)]);
        void* pLocal2 = &pLocal1->n08;
        if ((void*)pLocal2 <= (void*)(&pArg1->p00[*pArg1->p08]))
            return sub_0000000143AAF8E0(pLocal1, &pLocal2, 16);
    }
    return 0;
}
