// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2430;
struct Object_1418D2430_1;
struct Object_1418D2430_1
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
};
struct Object_1418D2430
{
    char _unk0x00[0x8];
    Object_1418D2430_1* p08;                // 0x08
    long long n10;                          // 0x10
};

void* sub_00000001418CE200(void*, void*, void*);   // 0x00000001418CE200
int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710

// 0x00000001418D2430
void* sub_00000001418D2430(Object_1418D2430* pArg1, void* pArg2, long long nArg3)
{
    sub_00000001418D1710(pArg1, 7);
    long long* pLocal1 = (long long*)(&pArg1->p08->ap08[nArg3 * 3]);
    sub_00000001418CE200(pArg2, (void*)(pArg1->n10 + pLocal1[0]), (void*)(pLocal1[1] - pLocal1[0]));
    return pArg2;
}
