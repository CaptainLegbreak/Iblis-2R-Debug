// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_143C63A00;
struct Object_143C63A00_1;
struct sub_0000000143CA1600_Record;
struct Object_143C63A00_1
{
    char _unk0x00[0x10];
};
struct Object_143C63A00
{
    char _unk0x00[0x30];
};
struct Object_1404AAC00
{
    char _unk0x00[0x10];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_0000000140476050(void*, void*);   // 0x0000000140476050
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C63A00
void sub_0000000143C63A00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    Object_1404AAC00 tLocal2;
    Object_1404AAC00* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001404AAC00(pLocal3);
    Object_1404AAC00 tLocal5;
    Object_1404AAC00* pLocal6 = &tLocal5;
    void* pLocal7 = sub_00000001404AAC00(pLocal6);
    Object_1404AAC00 tLocal8;
    Object_1404AAC00* pLocal9 = &tLocal8;
    void* pLocal10 = sub_00000001404AAC00(pLocal9);
    Object_143C63A00 tLocal11;
    sub_0000000140476050(&tLocal11, pArg3);
    Object_143C63A00_1 tLocal12;
    Object_143C63A00_1* pLocal13 = &tLocal12;
    void* pLocal14 = sub_0000000140601020(pLocal13, &pArg2);
    sub_0000000143C6DB90(pLocal1, pArg1, pLocal14, &tLocal11, pLocal10, pLocal7, pLocal4, pArg4, nArg5);
    sub_00000001403A6F00(&tLocal11);
}
