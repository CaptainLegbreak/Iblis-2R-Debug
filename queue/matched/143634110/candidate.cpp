// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143634110;
struct Object_143634110_1;
struct Object_143634110_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143634110
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

double sub_0000000143654B00(void*);   // 0x0000000143654B00

// 0x0000000143634110
bool sub_0000000143634110(void* pArg1, Object_143634110* pArg2, Object_143634110_1* pArg3)
{
    double dLocal1 = pArg2->p28 ? sub_0000000143654B00(pArg2->p28) : 0.0;
    double dLocal2 = pArg3->p28 ? sub_0000000143654B00(pArg3->p28) : 0.0;
    return dLocal1 > dLocal2;
}
