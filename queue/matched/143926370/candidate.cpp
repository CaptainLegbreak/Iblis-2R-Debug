// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143926370;
struct Object_143926370
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};

void sub_00000001431F0080(void*, void*, int);   // 0x00000001431F0080

// 0x0000000143926370
void sub_0000000143926370(void* pArg1, int nArg2)
{
    Object_143926370 tLocal1;
    tLocal1.an00[0] = (unsigned char)nArg2;
    tLocal1.an00[1] = (unsigned char)((unsigned int)nArg2 >> 8);
    tLocal1.an00[2] = (unsigned char)((unsigned int)nArg2 >> 16);
    tLocal1.an00[3] = (unsigned char)((unsigned int)nArg2 >> 24);
    sub_00000001431F0080(pArg1, &tLocal1, 4);
}
