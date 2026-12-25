// The code of 0x0000000142F9D940 with other addresses and constants; the names are placeholders.
struct Object_1412AB0C0;
struct Object_1412AB0C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
};

void sub_00000001411831A0(void*);   // 0x00000001411831A0
void* sub_00000001411834A0(void*);   // 0x00000001411834A0

// 0x00000001412AB0C0
void* sub_00000001412AB0C0(Object_1412AB0C0* pArg1)
{
    sub_00000001411834A0(&pArg1->n00);
    sub_00000001411831A0(&pArg1->n18);
    pArg1->p28 = 0;
    return pArg1;
}
