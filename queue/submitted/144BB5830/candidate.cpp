// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BB5830;
struct Object_144BB5830
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

// 0x0000000144BB5830
void* sub_0000000144BB5830(void* pArg1, void* pArg2)
{
    unsigned int nLocal1 = (int)pArg1;
    unsigned int nLocal2 = (unsigned int)((unsigned long long)(long long)pArg1 >> 32);
    ((Object_144BB5830*)pArg2)->an00[0] = (unsigned char)nLocal1;
    ((Object_144BB5830*)pArg2)->an00[1] = (unsigned char)(nLocal1 >> 8);
    ((Object_144BB5830*)pArg2)->an00[2] = (unsigned char)(nLocal1 >> 16);
    ((Object_144BB5830*)pArg2)->an00[3] = (unsigned char)(nLocal1 >> 24);
    ((Object_144BB5830*)pArg2)->an00[4] = (unsigned char)nLocal2;
    ((Object_144BB5830*)pArg2)->an00[5] = (unsigned char)(nLocal2 >> 8);
    ((Object_144BB5830*)pArg2)->an00[6] = (unsigned char)(nLocal2 >> 16);
    ((Object_144BB5830*)pArg2)->an00[7] = (unsigned char)(nLocal2 >> 24);
    return &((Object_144BB5830*)pArg2)->n08;
}
