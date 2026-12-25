// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921C60;
struct Object_143921C60_1;
struct Object_143921C60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143921C60
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143850A20(void*);   // 0x0000000143850A20
int sub_00000001439158A0();   // 0x00000001439158A0

// 0x0000000143921C60
void* sub_0000000143921C60(Object_143921C60* pArg1)
{
    long long nLocal1 = (long long)(&((Object_143921C60_1*)sub_0000000143850A20(&pArg1->n00))->n01);
    nLocal1 += (long long)(sub_00000001439158A0() << 1);
    return (void*)nLocal1;
}
