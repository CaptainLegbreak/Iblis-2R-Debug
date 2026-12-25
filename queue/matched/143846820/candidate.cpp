// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143846820;
struct Object_143846820
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};

bool sub_00000001431EFE40(void*, void*, int);   // 0x00000001431EFE40

// 0x0000000143846820
void sub_0000000143846820(void* pArg1, double* pArg2)
{
    Object_143846820 tLocal1;
    sub_00000001431EFE40(pArg1, &tLocal1, 8);
    long long nLocal2 = (unsigned long long)(unsigned int)tLocal1.an00[0] & 0xFF | (unsigned long long)(unsigned int)tLocal1.an00[1] << 8 & 0xFF00 | (unsigned long long)(unsigned int)tLocal1.an00[2] << 16 & 0xFF0000 | (unsigned long long)(unsigned int)tLocal1.an00[3] << 24 & 0xFF000000 | (unsigned long long)(unsigned int)tLocal1.an00[4] << 32 & 0xFF00000000 | (unsigned long long)(unsigned int)tLocal1.an00[5] << 40 & 0xFF0000000000 | (unsigned long long)(unsigned int)tLocal1.an00[6] << 48 & 0xFF000000000000 | (unsigned long long)(unsigned int)tLocal1.an00[7] << 56;
    *pArg2 = *(double*)&nLocal2;
}
