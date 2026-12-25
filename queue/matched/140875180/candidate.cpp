// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140875180;
struct Object_140875180_1;
struct Object_140875180_1
{
    char _unk0x00;
};
struct Object_140875180
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x3];
    unsigned char n13C;                     // 0x13C
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000140873E80(void*);   // 0x0000000140873E80
void* sub_00000001408746A0(void*, void*);   // 0x00000001408746A0
void sub_0000000140874910(void*, void*);   // 0x0000000140874910
void* sub_0000000140875AE0(void*);   // 0x0000000140875AE0
void* sub_0000000140875E10(void*);   // 0x0000000140875E10
bool sub_0000000142951180(void*, void*, void*, void*, int, int);   // 0x0000000142951180
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000140875180
void* sub_0000000140875180(Object_140875180* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001429974F0(pArg1);
    Object_140875180* pLocal1 = pArg1;
    pArg1->n13C |= sub_00000001439BA440(pLocal1, 1);
    if (pArg1->n13C)
    {
        pArg1->n13C = 0;
        sub_0000000140874910(pArg1, pArg4);
    }
    Object_140875180_1 tLocal2 = {};
    int nLocal3 = sub_0000000140382210(sub_0000000140875E10(&pArg1->n120));
    void* pLocal4 = sub_0000000140875AE0(&pArg1->n120);
    void* pLocal5 = sub_0000000140873E80(&tLocal2);
    sub_0000000142951180(pArg3, &pArg1->n138, pLocal5, pLocal4, nLocal3, -1);
    sub_00000001429975D0();
    sub_00000001408746A0(pArg1, pArg2);
    return pArg2;
}
