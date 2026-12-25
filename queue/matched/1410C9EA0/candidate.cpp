// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C9EA0;
struct Object_1410C9EA0_1;
struct Object_1410C9EA0_2;
struct Object_1410C9EA0_3;
struct Object_1410C9EA0_3
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
};
struct Object_1410C9EA0_2
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x3];
    int n88;                                // 0x88
};
struct Object_1410C9EA0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};
struct Object_1410C9EA0
{
    Object_1410C9EA0_1* p00;                // 0x00
    void** p08;                             // 0x08
};

void* sub_00000001410E9780(void*, int);   // 0x00000001410E9780

// 0x00000001410C9EA0
void sub_00000001410C9EA0(Object_1410C9EA0* pArg1, int nArg2, Object_1410C9EA0_2* pArg3, void** pArg4)
{
    if (*pArg4 == pArg1->p00->p08 && pArg3->n88 == pArg1->p00->n00)
    {
        void* pLocal1 = *pArg1->p08;
        Object_1410C9EA0_3* pLocal2 = (Object_1410C9EA0_3*)sub_00000001410E9780(pLocal1, nArg2);
        pLocal2->n00 = pArg1->p00->n18;
        pLocal2->b04 = pArg1->p00->n10 == pArg3->n84;
    }
}
