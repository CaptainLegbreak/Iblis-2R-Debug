// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404215C0;
struct Object_1404215C0
{
    char _unk0x00[0xAF];
    unsigned char aAF[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x00000001404215C0
int sub_00000001404215C0(int nArg1)
{
    if (!sub_0000000140ADF5A0())
    {
        return 0;
    }
    Object_1404215C0* pLocal1 = (Object_1404215C0*)sub_0000000140421DC0(nArg1, 0, 0);
    return pLocal1->aAF[1] & ((int*)gdwBitMasks)[4];
}
