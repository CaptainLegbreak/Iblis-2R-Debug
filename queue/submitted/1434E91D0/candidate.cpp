// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E91D0;
struct Object_1434E91D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143744400(void*, int);   // 0x0000000143744400

// 0x00000001434E91D0
void sub_00000001434E91D0(Object_1434E91D0* pArg1, int nArg2)
{
    sub_0000000143744400(&pArg1->n08, nArg2);
}
