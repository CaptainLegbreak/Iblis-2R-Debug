// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439154C0;
struct Object_1439154C0
{
    unsigned char an00[1];                  // 0x00
};

bool sub_0000000143915860(void*, void*, int);   // 0x0000000143915860

// 0x00000001439154C0
void sub_00000001439154C0(void* pArg1, short* pArg2)
{
    Object_1439154C0 tLocal1;
    sub_0000000143915860(pArg1, &tLocal1, 2);
    *pArg2 = (short)(tLocal1.an00[0] & 0xFF | tLocal1.an00[1] << 8);
}
