// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C779C0;
struct Object_143C779C0_1;
struct Object_143C779C0_2;
struct Object_143C779C0_3;
struct Object_143C779C0_4;
struct Object_143C779C0_5;
struct Object_143C779C0_6;
struct Object_143C779C0_6
{
    char _unk0x00[0xF0];
};
struct Object_143C779C0_5
{
    void* _unk0x00[5];
};
struct Object_143C779C0_4
{
    void* _unk0x00[3];
};
struct Object_143C779C0_3
{
    void* _unk0x00[2];
};
struct Object_143C779C0_2
{
    void* _unk0x00[2];
};
struct Object_143C779C0_1
{
    void* _unk0x00[2];
};
struct Object_143C779C0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C735C0(void*, void*);   // 0x0000000143C735C0
void* sub_0000000143C77E30(void*);   // 0x0000000143C77E30
void* sub_0000000143C78160(void*, void*);   // 0x0000000143C78160
void* sub_0000000143C78DB0(void*, void*, void*, void*);   // 0x0000000143C78DB0
void* sub_0000000143C7B240(void*, void*);   // 0x0000000143C7B240
void sub_0000000143C7C060(void*);   // 0x0000000143C7C060
void* sub_0000000143C86AE0(void*, void*);   // 0x0000000143C86AE0
void* sub_0000000143C88920(void*, void*, void*, void*);   // 0x0000000143C88920
void* sub_0000000143C89600(void*);   // 0x0000000143C89600

// 0x0000000143C779C0
void* sub_0000000143C779C0(void* pArg1, void* pArg2)
{
    Object_143C779C0 tLocal1;
    sub_0000000143C86AE0(pArg1, &tLocal1);
    Object_143C779C0_1 tLocal2;
    Object_143C779C0_1* pLocal3 = &tLocal2;
    Object_143C779C0_2 tLocal4;
    tLocal4 = *(Object_143C779C0_2*)sub_0000000143C735C0(pLocal3, &tLocal1);
    Object_143C779C0_3 tLocal5;
    sub_0000000143C88920(pArg1, &tLocal5, &tLocal4, (void*)1);
    Object_143C779C0_4 tLocal6;
    Object_143C779C0_5 tLocal7;
    sub_0000000143C78160(&tLocal7, sub_0000000143C78DB0(&tLocal6, pArg1, &tLocal1, &tLocal5));
    void* pLocal8 = sub_0000000140335550((void*)240, &((Object_143C779C0_6*)sub_0000000143C89600(pArg1))[(long long)tLocal1.p08]);
    void* pLocal9 = sub_0000000143C77E30(pArg2);
    void* pLocal10 = sub_0000000143C7B240(pLocal8, pLocal9);
    sub_0000000143C7C060(&tLocal7);
    return pLocal10;
}
