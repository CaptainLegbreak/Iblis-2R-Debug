// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143847120;
struct Object_143847120
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};

void sub_00000001431F0080(void*, void*, int);   // 0x00000001431F0080

// 0x0000000143847120
void sub_0000000143847120(void* pArg1, double dArg2)
{
    double dLocal1 = dArg2;
    Object_143847120 tLocal2;
    tLocal2.an00[0] = (unsigned char)*(unsigned long long*)&dLocal1;
    tLocal2.an00[1] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 8);
    tLocal2.an00[2] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 16);
    tLocal2.an00[3] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 24);
    tLocal2.an00[4] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 32);
    tLocal2.an00[5] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 40);
    tLocal2.an00[6] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 48);
    tLocal2.an00[7] = (unsigned char)(*(unsigned long long*)&dLocal1 >> 56);
    sub_00000001431F0080(pArg1, &tLocal2, 8);
}
