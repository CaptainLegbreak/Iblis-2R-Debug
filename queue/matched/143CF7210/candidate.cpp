// The code of 0x0000000143E03F30 with other addresses and constants; the names are placeholders.
struct Object_143CF7210;
struct Object_143CF7210
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x31[0xEF];
    unsigned char n148;                 // 0x148
};

void sub_0000000143CF5820(void*);   // 0x0000000143CF5820
void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_0000000143CAD160(void*);   // 0x0000000143CAD160

// 0x0000000143CF7210
void sub_0000000143CF7210(Object_143CF7210* pArg1)
{
    sub_000000014055D760(&pArg1->n148);
    sub_0000000143CAD160(&pArg1->n58);
    sub_0000000143CF5820(pArg1);
}
