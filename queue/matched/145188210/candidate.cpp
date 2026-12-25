// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5580_Arg2;
struct Object_145188210;
struct Object_145188210_1;
struct Object_145188210_2;
struct Object_145188210_3;
struct Object_145197060;
struct Object_1403D5580_Arg2
{
    char _unk0x00[0x10];
};
struct Object_145188210_3
{
    void* _unk0x00[2];
};
struct Object_145188210_2
{
    void* _unk0x00[2];
};
struct Object_145188210_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
};
struct Object_145188210
{
    void* _unk0x00[2];
};

void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_00000001403D40A0(void*);   // 0x00000001403D40A0
void* sub_00000001403D5580(void*, Object_1403D5580_Arg2);   // 0x00000001403D5580
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910
void* sub_00000001451953C0(void*);   // 0x00000001451953C0
void sub_0000000145197060(Object_145197060*, int, void*);   // 0x0000000145197060

// 0x0000000145188210
bool sub_0000000145188210(Object_145188210_1* pArg1, void* pArg2, void* pArg3)
{
    Object_145188210 tLocal1;
    Object_145188210* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001403BEC40(pLocal2, pArg2, pArg3);
    sub_0000000140691910(sub_00000001451953C0(&pArg1->n90), pLocal3);
    Object_145197060* pLocal4 = (Object_145197060*)(&pArg1->n58);
    sub_0000000145197060(pLocal4, 1, &pArg1->n90);
    Object_145188210_2 tLocal5;
    Object_145188210_3 tLocal6;
    tLocal6 = *(Object_145188210_3*)sub_00000001403D40A0(&tLocal5);
    sub_00000001403D5580(sub_00000001451953C0(&pArg1->n90), *(Object_1403D5580_Arg2*)(&tLocal6));
    return true;
}
