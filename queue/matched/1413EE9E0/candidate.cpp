// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413EE9E0;
struct sub_00000001406DDC50_Exception;
struct Object_1413EE9E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception*, void*);   // 0x00000001406E38C0

// 0x00000001413EE9E0
void* sub_00000001413EE9E0(Object_1413EE9E0* pArg1, sub_00000001406DDC50_Exception* pArg2)
{
    sub_00000001406E38C0(pArg2, &pArg1->n48);
    return pArg2;
}
