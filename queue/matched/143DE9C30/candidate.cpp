// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE9C30;
struct Object_143DE9C30_1;
struct Object_143DE9C30_2;
struct Object_143DE9C30_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143DE9C30_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143DE9C30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930
bool sub_0000000143DEA110(void*, void*);   // 0x0000000143DEA110
bool sub_0000000143DEA140(void*, void*);   // 0x0000000143DEA140
void sub_0000000143DEA310(void*, void*);   // 0x0000000143DEA310
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0

// 0x0000000143DE9C30
void sub_0000000143DE9C30(Object_143DE9C30* pArg1)
{
    if (sub_0000000143DEA140(&pArg1->n08, nullptr) && sub_0000000143DEA110(&((Object_143DE9C30_1*)sub_0000000143CF7930(&pArg1->n08))->n18, nullptr))
    {
        void* pLocal1 = &((Object_143DE9C30_2*)sub_0000000143CF7930(&pArg1->n08))->n18;
        void* pLocal2 = sub_0000000143DEA3C0(&pArg1->n40);
        sub_0000000143DEA310(pLocal1, pLocal2);
    }
}
