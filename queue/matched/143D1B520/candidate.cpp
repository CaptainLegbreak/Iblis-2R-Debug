// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1B520;
struct Object_143D3C030;
struct Object_143D3C140;
struct Object_143D3C250;
struct Object_143D3C360;
struct Object_143D3C470;
struct Object_143D1B520
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x576EF];
    unsigned char n75878;                   // 0x75878
    char _unk0x75879[0x4E22F];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x1006F];
    unsigned char nD3B18;                   // 0xD3B18
    char _unk0xD3B19[0x4257FF];
    unsigned char n4F9318;                  // 0x4F9318
    char _unk0x4F9319[0x7];
    unsigned char n4F9320;                  // 0x4F9320
    char _unk0x4F9321[0x247];
    unsigned char n4F9568;                  // 0x4F9568
    char _unk0x4F9569[0x247];
    void* p4F97B0;                          // 0x4F97B0
    unsigned char n4F97B8;                  // 0x4F97B8
    char _unk0x4F97B9[0x6F7];
    unsigned char n4F9EB0;                  // 0x4F9EB0
    char _unk0x4F9EB1[0x6F7];
    unsigned char n4FA5A8;                  // 0x4FA5A8
    char _unk0x4FA5A9[0x26C7];
    unsigned char n4FCC70;                  // 0x4FCC70
    char _unk0x4FCC71[0x26C7];
    unsigned char n4FF338;                  // 0x4FF338
    char _unk0x4FF339[0x4607];
    unsigned char n503940;                  // 0x503940
    char _unk0x503941[0x4607];
    void* p507F48;                          // 0x507F48
    void* p507F50;                          // 0x507F50
    unsigned char n507F58;                  // 0x507F58
    char _unk0x507F59[0x7];
    void* p507F60;                          // 0x507F60
    void* p507F68;                          // 0x507F68
    void* p507F70;                          // 0x507F70
    unsigned char n507F78;                  // 0x507F78
    char _unk0x507F79[0x7];
    void* p507F80;                          // 0x507F80
    void* p507F88;                          // 0x507F88
    unsigned char n507F90;                  // 0x507F90
    char _unk0x507F91[0x7];
    unsigned char n507F98;                  // 0x507F98
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000143D3C030(Object_143D3C030*);   // 0x0000000143D3C030
void* sub_0000000143D3C140(Object_143D3C140*);   // 0x0000000143D3C140
void* sub_0000000143D3C250(Object_143D3C250*);   // 0x0000000143D3C250
void* sub_0000000143D3C360(Object_143D3C360*);   // 0x0000000143D3C360
void* sub_0000000143D3C470(Object_143D3C470*);   // 0x0000000143D3C470
void* sub_0000000143D3D920(void*);   // 0x0000000143D3D920
void* sub_0000000143D3D950(void*);   // 0x0000000143D3D950
void* sub_0000000143D3DAA0(void*);   // 0x0000000143D3DAA0
void* sub_0000000143D3DAD0(void*);   // 0x0000000143D3DAD0
void* sub_0000000143D3DB00(void*);   // 0x0000000143D3DB00
void* sub_0000000143D405A0(void*);   // 0x0000000143D405A0

// 0x0000000143D1B520
void* sub_0000000143D1B520(Object_143D1B520* pArg1, void* pArg2)
{
    sub_0000000143D405A0(&pArg1->n00);
    sub_0000000143D3C030((Object_143D3C030*)(&pArg1->n18));
    sub_0000000143D3C360((Object_143D3C360*)(&pArg1->n1E188));
    sub_0000000143D3C470((Object_143D3C470*)(&pArg1->n75878));
    sub_0000000143D3C250((Object_143D3C250*)(&pArg1->nC3AA8));
    sub_0000000143D3C140((Object_143D3C140*)(&pArg1->nD3B18));
    sub_00000001403D4130(&pArg1->n4F9318);
    sub_0000000143D3D950(&pArg1->n4F9320);
    sub_0000000143D3D950(&pArg1->n4F9568);
    pArg1->p4F97B0 = nullptr;
    sub_0000000143D3DB00(&pArg1->n4F97B8);
    sub_0000000143D3DB00(&pArg1->n4F9EB0);
    sub_0000000143D3DAA0(&pArg1->n4FA5A8);
    sub_0000000143D3DAA0(&pArg1->n4FCC70);
    sub_0000000143D3DAD0(&pArg1->n4FF338);
    sub_0000000143D3DAD0(&pArg1->n503940);
    pArg1->p507F48 = pArg2;
    pArg1->p507F50 = nullptr;
    pArg1->n507F58 = 0;
    pArg1->p507F60 = nullptr;
    pArg1->p507F68 = nullptr;
    pArg1->p507F70 = nullptr;
    pArg1->n507F78 = 0;
    pArg1->p507F80 = nullptr;
    pArg1->p507F88 = nullptr;
    sub_000000014033A4F0(&pArg1->n507F90);
    sub_0000000143D3D920(&pArg1->n507F98);
    return pArg1;
}
