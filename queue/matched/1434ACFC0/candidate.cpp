// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ACFC0;
struct Object_1434ACFC0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void sub_00000001434AAF30(void*, void*);   // 0x00000001434AAF30

// 0x00000001434ACFC0
void sub_00000001434ACFC0(Object_1434ACFC0* pArg1, void* pArg2)
{
    sub_00000001434AAF30(&pArg1->nD0, pArg2);
}
