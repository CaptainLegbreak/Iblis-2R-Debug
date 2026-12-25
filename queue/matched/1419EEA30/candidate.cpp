// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_1419EEA30;
struct Object_1419EEA30
{
    char _unk0x00[0x4038];
    unsigned char n4038;                      // 0x4038
    char _unk0x4039[0x27];
    unsigned char n4060;                      // 0x4060
    char _unk0x4061[0x27];
    unsigned char n4088;                      // 0x4088
};

void sub_00000001419EE950(void*);   // 0x00000001419EE950
void sub_00000001419EEA00(void*);   // 0x00000001419EEA00
void sub_00000001419EE8C0(void*);   // 0x00000001419EE8C0

// 0x00000001419EEA30
void sub_00000001419EEA30(Object_1419EEA30* pArg1)
{
    sub_00000001419EEA00(&pArg1->n4088);
    sub_00000001419EE8C0(&pArg1->n4060);
    sub_00000001419EE950(&pArg1->n4038);
}
