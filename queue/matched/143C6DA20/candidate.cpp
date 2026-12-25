// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_143C6DA20;
struct Object_143C6DA20_1;
struct Object_143C6DA20_2;
struct Object_143C6DA20_3;
struct Object_143C6DA20_3
{
    char _unk0x00[0x30];
};
struct Object_143C6DA20_2
{
    char _unk0x00[0x10];
};
struct Object_143C6DA20_1
{
    char _unk0x00[0x10];
};
struct Object_143C6DA20
{
    char _unk0x00[0x10];
};
struct Object_1404AAC00
{
    char _unk0x00[0x10];
};

void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90
void* sub_0000000143C780A0(void*, void*);   // 0x0000000143C780A0

// 0x0000000143C6DA20
void sub_0000000143C6DA20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    Object_143C6DA20 tLocal1;
    Object_143C6DA20* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000140601020(pLocal2, &pArg6);
    Object_143C6DA20_1 tLocal4;
    Object_143C6DA20_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140601020(pLocal5, &pArg5);
    Object_143C6DA20_2 tLocal7;
    Object_143C6DA20_2* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140601020(pLocal8, &pArg4);
    Object_143C6DA20_3 tLocal10;
    void* pLocal11 = sub_0000000143C780A0(&tLocal10, pArg3);
    Object_1404AAC00 tLocal12;
    Object_1404AAC00* pLocal13 = &tLocal12;
    void* pLocal14 = sub_00000001404AAC00(pLocal13);
    sub_0000000143C6DB90(pArg1, pArg2, pLocal14, pLocal11, pLocal9, pLocal6, pLocal3, pArg7, nArg8);
    sub_00000001403A6F00(&tLocal10);
}
