// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE1890;
struct Object_143FE1890_1;
struct Object_143FE8C00;
struct Object_143FE8DF0;
struct Object_143FE1890_1
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
};
struct Object_143FE1890
{
    void* _unk0x00[2];
};

int sub_0000000141600A00(void*);   // 0x0000000141600A00
void* sub_0000000143FE7180(void*, void*);   // 0x0000000143FE7180
void* sub_0000000143FE7230(void*, void*);   // 0x0000000143FE7230
void* sub_0000000143FE72E0(void*, void*);   // 0x0000000143FE72E0
void sub_0000000143FE8C00(Object_143FE8C00**, unsigned char);   // 0x0000000143FE8C00
void sub_0000000143FE8DF0(Object_143FE8DF0**, unsigned char);   // 0x0000000143FE8DF0
void* sub_0000000143FE90A0(void*, unsigned char);   // 0x0000000143FE90A0

// 0x0000000143FE1890
void sub_0000000143FE1890(Object_143FE1890_1* pArg1)
{
    Object_143FE1890 tLocal1;
    sub_0000000143FE7230(&tLocal1, pArg1);
    void* pLocal2;
    sub_0000000143FE7180(&pLocal2, pArg1);
    void* pLocal3;
    sub_0000000143FE72E0(&pLocal3, pArg1);
    int nLocal4 = sub_0000000141600A00(pArg1->p170);
    int nLocal5 = sub_0000000141600A00(pArg1->p178);
    sub_0000000143FE90A0(&pLocal3, nLocal4 == 0 && nLocal5 == 0 ? true : false);
    sub_0000000143FE8C00((Object_143FE8C00**)(&pLocal2), nLocal4 > 0 && nLocal5 == 0 ? true : false);
    sub_0000000143FE8DF0((Object_143FE8DF0**)(&tLocal1), nLocal5 > 0 ? true : false);
}
