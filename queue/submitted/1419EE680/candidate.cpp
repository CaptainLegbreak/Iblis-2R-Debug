// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EE680;
struct Object_1419EE730;
struct Object_1419EE680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x401B];
    unsigned char n4024;                    // 0x4024
    char _unk0x4025[0x13];
    unsigned char n4038;                    // 0x4038
    char _unk0x4039[0x1F];
    unsigned char n4058;                    // 0x4058
    char _unk0x4059[0x7];
    unsigned char n4060;                    // 0x4060
    char _unk0x4061[0x27];
    unsigned char n4088;                    // 0x4088
};

void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001419EE400(void*);   // 0x00000001419EE400
void* sub_00000001419EE490(void*);   // 0x00000001419EE490
void* sub_00000001419EE650(void*);   // 0x00000001419EE650
void* sub_00000001419EE730(Object_1419EE730*);   // 0x00000001419EE730
void* sub_00000001419EE760(void*);   // 0x00000001419EE760

// 0x00000001419EE680
void* sub_00000001419EE680(Object_1419EE680* pArg1)
{
    sub_00000001419EE760(&pArg1->n08);
    sub_00000001419EE730((Object_1419EE730*)(&pArg1->n4024));
    sub_00000001419EE490(&pArg1->n4038);
    sub_00000001403D4130(&pArg1->n4058);
    sub_00000001419EE400(&pArg1->n4060);
    sub_00000001419EE650(&pArg1->n4088);
    return pArg1;
}
