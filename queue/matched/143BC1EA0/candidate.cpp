// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC1EA0;
struct Object_143BC1EA0
{
    char _unk0x00[0x44];
    float f44;                              // 0x44
    float f48;                              // 0x48
    char _unk0x4C[0x10];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};

int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0

// 0x0000000143BC1EA0
void sub_0000000143BC1EA0(Object_143BC1EA0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == 0)
        nArg2 = sub_0000000143BBC5F0(pArg1->f44) ? 4 : 5;
    if (nArg3 == 0)
        nArg3 = sub_0000000143BBC5F0(pArg1->f48) ? 4 : 5;
    pArg1->n5C = nArg2;
    pArg1->n60 = nArg3;
}
