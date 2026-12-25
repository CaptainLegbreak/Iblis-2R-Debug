// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D4FA0;
struct Object_1434D4FA0
{
    char _unk0x00[0x28];
};

void* sub_00000001434D4BC0(void*, void*);   // 0x00000001434D4BC0
void* sub_00000001434D7560(void*);   // 0x00000001434D7560
void sub_00000001434DB380(void*);   // 0x00000001434DB380
void* sub_00000001434DC180(void*, void*);   // 0x00000001434DC180
void* sub_00000001434E0B80(void*);   // 0x00000001434E0B80

// 0x00000001434D4FA0
void* sub_00000001434D4FA0(void* pArg1, void* pArg2)
{
    Object_1434D4FA0 tLocal1;
    void* pLocal2 = sub_00000001434D4BC0(&tLocal1, sub_00000001434D7560(pArg2));
    void* pLocal3 = sub_00000001434DC180(sub_00000001434E0B80(pArg1), pLocal2);
    sub_00000001434DB380(&tLocal1);
    return pLocal3;
}
