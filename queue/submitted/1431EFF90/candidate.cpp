// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EFF90;
struct Object_1431EFF90
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};

void sub_00000001431F0080(void*, void*, int);   // 0x00000001431F0080

// 0x00000001431EFF90
void sub_00000001431EFF90(void* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    Object_1431EFF90 tLocal2;
    tLocal2.an00[0] = (unsigned char)*(unsigned int*)&fLocal1;
    tLocal2.an00[1] = (unsigned char)(*(unsigned int*)&fLocal1 >> 8);
    tLocal2.an00[2] = (unsigned char)(*(unsigned int*)&fLocal1 >> 16);
    tLocal2.an00[3] = (unsigned char)(*(unsigned int*)&fLocal1 >> 24);
    sub_00000001431F0080(pArg1, &tLocal2, 4);
}
