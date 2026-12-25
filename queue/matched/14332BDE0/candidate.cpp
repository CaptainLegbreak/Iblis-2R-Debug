// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332BDE0;
struct Object_14332BDE0_1;
struct Object_14332BDE0_1
{
    char _unk0x00[0x28];
};
struct Object_14332BDE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_14332BDE0_1 t20;                 // 0x20
};

void* sub_0000000143307E10(void*, int);   // 0x0000000143307E10

// 0x000000014332BDE0
void sub_000000014332BDE0(void* pArg1, void* pArg2, void* pArg3, Object_14332BDE0_1* pArg4)
{
    Object_14332BDE0* pLocal1 = (Object_14332BDE0*)sub_0000000143307E10((char*)pArg1 - 32, 3);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
    pLocal1->t20 = *pArg4;
}
