// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D638E0;
struct Object_143D638E0_1;
struct Object_143D638E0_2;
struct Object_143D638E0_3;
struct Object_143D638E0_4;
struct Object_143D638E0_5;
struct Object_143D638E0_6;
struct Object_143D638E0_6
{
    char _unk0x00[0x58];
};
struct Object_143D638E0_5
{
    void* _unk0x00[5];
};
struct Object_143D638E0_4
{
    void* _unk0x00[3];
};
struct Object_143D638E0_3
{
    void* _unk0x00[2];
};
struct Object_143D638E0_2
{
    void* _unk0x00[2];
};
struct Object_143D638E0_1
{
    void* _unk0x00[2];
};
struct Object_143D638E0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73540(void*, void*);   // 0x0000000143C73540
void* sub_0000000143C86A20(void*, void*);   // 0x0000000143C86A20
void* sub_0000000143C895C0(void*);   // 0x0000000143C895C0
void* sub_0000000143D64210(void*);   // 0x0000000143D64210
void* sub_0000000143D655C0(void*, void*);   // 0x0000000143D655C0
void* sub_0000000143D65CB0(void*, void*, void*, void*);   // 0x0000000143D65CB0
void* sub_0000000143D6AB20(void*, void*);   // 0x0000000143D6AB20
void sub_0000000143D6C730(void*);   // 0x0000000143D6C730
void* sub_0000000143D7A1F0(void*, void*, void*, void*);   // 0x0000000143D7A1F0

// 0x0000000143D638E0
void* sub_0000000143D638E0(void* pArg1, void* pArg2)
{
    Object_143D638E0 tLocal1;
    sub_0000000143C86A20(pArg1, &tLocal1);
    Object_143D638E0_1 tLocal2;
    Object_143D638E0_1* pLocal3 = &tLocal2;
    Object_143D638E0_2 tLocal4;
    tLocal4 = *(Object_143D638E0_2*)sub_0000000143C73540(pLocal3, &tLocal1);
    Object_143D638E0_3 tLocal5;
    sub_0000000143D7A1F0(pArg1, &tLocal5, &tLocal4, (void*)1);
    Object_143D638E0_4 tLocal6;
    Object_143D638E0_5 tLocal7;
    sub_0000000143D655C0(&tLocal7, sub_0000000143D65CB0(&tLocal6, pArg1, &tLocal1, &tLocal5));
    void* pLocal8 = sub_0000000140335550((void*)88, &((Object_143D638E0_6*)sub_0000000143C895C0(pArg1))[(long long)tLocal1.p08]);
    void* pLocal9 = sub_0000000143D64210(pArg2);
    void* pLocal10 = sub_0000000143D6AB20(pLocal8, pLocal9);
    sub_0000000143D6C730(&tLocal7);
    return pLocal10;
}
