// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C77780;
struct Object_143C77780_1;
struct Object_143C77780_2;
struct Object_143C77780_3;
struct Object_143C77780_4;
struct Object_143C77780_5;
struct Object_143C77780_6;
struct Object_143C77780_6
{
    char _unk0x00[0xE8];
};
struct Object_143C77780_5
{
    void* _unk0x00[5];
};
struct Object_143C77780_4
{
    void* _unk0x00[3];
};
struct Object_143C77780_3
{
    void* _unk0x00[2];
};
struct Object_143C77780_2
{
    void* _unk0x00[2];
};
struct Object_143C77780_1
{
    void* _unk0x00[2];
};
struct Object_143C77780
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73580(void*, void*);   // 0x0000000143C73580
void* sub_0000000143C77E10(void*);   // 0x0000000143C77E10
void* sub_0000000143C78120(void*, void*);   // 0x0000000143C78120
void* sub_0000000143C78D50(void*, void*, void*, void*);   // 0x0000000143C78D50
void* sub_0000000143C7AB90(void*, void*);   // 0x0000000143C7AB90
void sub_0000000143C7C000(void*);   // 0x0000000143C7C000
void* sub_0000000143C86A60(void*, void*);   // 0x0000000143C86A60
void* sub_0000000143C88410(void*, void*, void*, void*);   // 0x0000000143C88410
void* sub_0000000143C895E0(void*);   // 0x0000000143C895E0

// 0x0000000143C77780
void* sub_0000000143C77780(void* pArg1, void* pArg2)
{
    Object_143C77780 tLocal1;
    sub_0000000143C86A60(pArg1, &tLocal1);
    Object_143C77780_1 tLocal2;
    Object_143C77780_1* pLocal3 = &tLocal2;
    Object_143C77780_2 tLocal4;
    tLocal4 = *(Object_143C77780_2*)sub_0000000143C73580(pLocal3, &tLocal1);
    Object_143C77780_3 tLocal5;
    sub_0000000143C88410(pArg1, &tLocal5, &tLocal4, (void*)1);
    Object_143C77780_4 tLocal6;
    Object_143C77780_5 tLocal7;
    sub_0000000143C78120(&tLocal7, sub_0000000143C78D50(&tLocal6, pArg1, &tLocal1, &tLocal5));
    void* pLocal8 = sub_0000000140335550((void*)232, &((Object_143C77780_6*)sub_0000000143C895E0(pArg1))[(long long)tLocal1.p08]);
    void* pLocal9 = sub_0000000143C77E10(pArg2);
    void* pLocal10 = sub_0000000143C7AB90(pLocal8, pLocal9);
    sub_0000000143C7C000(&tLocal7);
    return pLocal10;
}
