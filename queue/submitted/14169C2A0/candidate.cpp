// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169C2A0;
struct Object_14169C2A0
{
    char _unk0x00[0x3D1];
    unsigned char n3D1;                     // 0x3D1
    char _unk0x3D2[0x6];
    void* p3D8;                             // 0x3D8
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014169C2A0
void sub_000000014169C2A0(Object_14169C2A0* pArg1)
{
    pArg1->n3D1 = 1;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p3D8 = pLocal1;
}
