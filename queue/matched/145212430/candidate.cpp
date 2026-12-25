// The code of 0x0000000143321E60 with other addresses and constants; the names are placeholders.
struct Object_145212430;
struct Object_145212430
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x11F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0xEF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xCF];
    unsigned char n380;                     // 0x380
};

void sub_0000000145212360(void*);   // 0x0000000145212360
void sub_00000001452126E0(void*);   // 0x00000001452126E0
float sub_00000001452124F0(void*);   // 0x00000001452124F0
void sub_0000000143CAD000(void*);   // 0x0000000143CAD000
void sub_00000001453E8650(void*);   // 0x00000001453E8650
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145212340(void*);   // 0x0000000145212340
void sub_00000001452125E0(void*);   // 0x00000001452125E0
float sub_00000001454FCCA0(void*);   // 0x00000001454FCCA0

// 0x0000000145212430
void sub_0000000145212430(Object_145212430* pArg1)
{
    sub_0000000145212340(&pArg1->n380);
    sub_00000001453E8650(&pArg1->n2B0);
    sub_00000001452126E0(&pArg1->n1C0);
    sub_00000001452124F0(&pArg1->nA0);
    sub_0000000145212360(&pArg1->n80);
    sub_00000001452125E0(&pArg1->n48);
    sub_00000001454FCCA0(&pArg1->n08);
    sub_0000000143CAD000(pArg1);
}
