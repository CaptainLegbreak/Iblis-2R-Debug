// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_143D08040;
struct Object_143D08040_1;
struct Object_143D08040_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143D08040
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143D08500(void*);   // 0x0000000143D08500

// 0x0000000143D08040
void* sub_0000000143D08040(Object_143D08040* pArg1, Object_143D08040_1* pArg2)
{
    pArg1->n00 = 0;
    sub_0000000140385960((Object_140385960*)(&pArg1->n08));
    pArg1->n00 = *(int*)sub_0000000143D08500(&pArg2->n00);
    sub_00000001415C2C70(&pArg1->n08, sub_00000001415C0B60(&pArg2->n08));
    return pArg1;
}
