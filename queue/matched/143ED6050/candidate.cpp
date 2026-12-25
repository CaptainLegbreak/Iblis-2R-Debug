// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED6050;
struct Object_143ED6050
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x0000000143ED6050
void sub_0000000143ED6050(Object_143ED6050* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 1);
        if (sub_0000000140336690() && pArg1->n260)
            sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE6A0(pLocal1, 10);
    }
}
