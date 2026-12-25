// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1444850A0;
struct Object_1444850A0_1;
struct Object_1444850A0_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_1444850A0
{
    char _unk0x00[0xF60];
    unsigned char nF60;                     // 0xF60
    unsigned char nF61;                     // 0xF61
    char _unk0xF62[0x2];
    unsigned char anF64[1];                 // 0xF64
};

void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0

// 0x00000001444850A0
void sub_00000001444850A0(void* pArg1, Object_1444850A0_1* pArg2, Object_1444850A0* pArg3)
{
    if (pArg3->nF60 && pArg3->nF61)
    {
        switch (Byte(pArg2->n0B))
        {
        case Byte(0):
            sub_0000000144482AD0(pArg1, 0, pArg3->anF64[0]);
            sub_0000000144482AD0(pArg1, 0, pArg3->anF64[1]);
            return;
        case Byte(1):
            sub_0000000144482AD0(pArg1, 0, pArg3->anF64[0]);
            sub_0000000144482AD0(pArg1, 1, pArg3->anF64[1]);
            return;
        case Byte(2):
            sub_0000000144482AD0(pArg1, 1, pArg3->anF64[0]);
            sub_0000000144482AD0(pArg1, 0, pArg3->anF64[2]);
            return;
        case Byte(3):
            sub_0000000144482AD0(pArg1, 1, pArg3->anF64[0]);
            sub_0000000144482AD0(pArg1, 1, pArg3->anF64[2]);
            return;
        }
        sub_0000000144482AD0(pArg1, 0, pArg3->anF64[0]);
        sub_0000000144482AD0(pArg1, 0, pArg3->anF64[1]);
    }
}
