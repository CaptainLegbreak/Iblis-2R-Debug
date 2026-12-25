// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143926560;
struct Object_143926560
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};

bool sub_00000001431EFE40(void*, void*, int);   // 0x00000001431EFE40

// 0x0000000143926560
void sub_0000000143926560(void* pArg1, int* pArg2)
{
    Object_143926560 tLocal1;
    sub_00000001431EFE40(pArg1, &tLocal1, 4);
    *pArg2 = tLocal1.an00[0] & 0xFF | tLocal1.an00[1] << 8 & 0xFF00 | tLocal1.an00[2] << 16 & 0xFF0000 | tLocal1.an00[3] << 24;
}
