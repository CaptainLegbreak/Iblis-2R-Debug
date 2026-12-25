// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E7B90;
struct Object_1403E7B90_1;
struct Object_1403EBBF0_Arg3;
struct Object_1403EBE00;
struct Object_1403EE820_1;
struct Object_1403EEA50_1;
struct Object_1403EBBF0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1403E7B90_1
{
    void* _unk0x00[2];
};
struct Object_1403E7B90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403EBE00
{
    void* _unk0x00[2];
};

void* sub_00000001403E8980();   // 0x00000001403E8980
void* sub_00000001403EBBF0(void*, void*, Object_1403EBBF0_Arg3);   // 0x00000001403EBBF0
void* sub_00000001403EBE00(Object_1403EBE00*, int*, void**);   // 0x00000001403EBE00
void* sub_00000001403EE5D0(void*);   // 0x00000001403EE5D0
bool sub_00000001403EE730(void*);   // 0x00000001403EE730
void* sub_00000001403EE820(Object_1403EE820_1*);   // 0x00000001403EE820
void* sub_00000001403EEA50(Object_1403EEA50_1*, void*, void*);   // 0x00000001403EEA50

// 0x00000001403E7B90
void sub_00000001403E7B90(int nArg1, void* pArg2)
{
    Object_1403E7B90* pLocal1 = (Object_1403E7B90*)sub_00000001403E8980();
    if (sub_00000001403EE730(&pLocal1->n28))
        return;
    Object_1403EBE00 tLocal2;
    Object_1403E7B90_1 tLocal3;
    tLocal3 = *(Object_1403E7B90_1*)sub_00000001403EBE00(&tLocal2, &nArg1, &pArg2);
    Object_1403E7B90_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28));
    void* pLocal6 = sub_00000001403EE5D0(&pLocal1->n28);
    void* pLocal7 = sub_00000001403EBBF0(pLocal6, pLocal5, *(Object_1403EBBF0_Arg3*)(&tLocal4));
    if (pLocal7 == sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28)))
        return;
    Object_1403EEA50_1* pLocal8 = (Object_1403EEA50_1*)(&pLocal1->n28);
    sub_00000001403EEA50(pLocal8, pLocal7, sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28)));
}
