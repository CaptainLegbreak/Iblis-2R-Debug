// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EC960;
struct sub_00000001406DDC50_Exception;
struct Object_1406EC960
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception*, void*);   // 0x00000001406E38C0

// 0x00000001406EC960
void* sub_00000001406EC960(Object_1406EC960* pArg1, sub_00000001406DDC50_Exception* pArg2)
{
    sub_00000001406E38C0(pArg2, &pArg1->n88);
    return pArg2;
}
