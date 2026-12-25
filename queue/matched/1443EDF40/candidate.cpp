// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EDF40;
struct Object_1443EDF40_1;
struct Object_1443EDF40_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_1443EDF40
{
    char _unk0x00[0xF60];
    unsigned char nF60;                     // 0xF60
    unsigned char nF61;                     // 0xF61
    char _unk0xF62[0x2];
    unsigned char anF64[1];                 // 0xF64
};

int sub_00000001443EEA20(void*, int);   // 0x00000001443EEA20

// 0x00000001443EDF40
void sub_00000001443EDF40(void* pArg1, Object_1443EDF40_1* pArg2, Object_1443EDF40* pArg3)
{
    if (pArg3->nF60 && pArg3->nF61)
    {
        if (sub_00000001443EEA20(pArg1, pArg3->anF64[0]))
        {
            pArg2->n0B = (unsigned char)(sub_00000001443EEA20(pArg1, pArg3->anF64[2]) + 2);
            return;
        }
        pArg2->n0B = sub_00000001443EEA20(pArg1, pArg3->anF64[1]);
    }
}
