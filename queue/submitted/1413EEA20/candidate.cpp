// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413EEA20;
struct sub_00000001406DDC50_Exception;
struct Object_1413EEA20
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception*, void*);   // 0x00000001406E38C0

// 0x00000001413EEA20
void* sub_00000001413EEA20(Object_1413EEA20* pArg1, sub_00000001406DDC50_Exception* pArg2)
{
    sub_00000001406E38C0(pArg2, &pArg1->n68);
    return pArg2;
}
