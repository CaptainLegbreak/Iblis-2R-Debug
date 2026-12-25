// The code of 0x0000000143E03F30 with other addresses and constants; the names are placeholders.
struct Object_143F295A0;
struct Object_143F295A0
{
    char _unk0x00[0x188];
    unsigned char n188;                  // 0x188
    char _unk0x31[0x2F];
    unsigned char n1B8;                 // 0x1B8
};

void sub_0000000143F271C0(void*);   // 0x0000000143F271C0
void sub_0000000143F29520(void*);   // 0x0000000143F29520
void sub_0000000143F29500(void*);   // 0x0000000143F29500

// 0x0000000143F295A0
void sub_0000000143F295A0(Object_143F295A0* pArg1)
{
    sub_0000000143F29520(&pArg1->n1B8);
    sub_0000000143F29500(&pArg1->n188);
    sub_0000000143F271C0(pArg1);
}
