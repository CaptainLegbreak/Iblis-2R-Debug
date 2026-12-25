// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2UIWidgetStrc;
struct Object_1404211E0;
struct Object_1404211E0_1;
struct Object_1404211E0_1;
struct Object_1404211E0_1;
struct Object_1404211E0_4;
struct Object_1404211E0
{
    void* _unk0x00[2];
};
struct Object_1404211E0_1
{
    void* _unk0x00[2];
};
struct Object_1404211E0_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140422820(D2UIWidgetStrc*);   // 0x0000000140422820
void* sub_0000000140425230(void*);   // 0x0000000140425230
void* sub_0000000140425950(void*);   // 0x0000000140425950
void sub_0000000140426890(void*, void*, void*);   // 0x0000000140426890
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// one object in the frame
struct Group_1404211E0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
};

// 0x00000001404211E0
void sub_00000001404211E0()
{
    Group_1404211E0_1 tGroup1;
    tGroup1.nLocal1 = 2;
    tGroup1.nLocal2 = 3;
    Object_1404211E0 tLocal3;
    sub_0000000140426890(&tLocal3, &tGroup1.nLocal1, (void*)(&tGroup1 + 1));
    void* pLocal5 = &tLocal3;
    Object_1404211E0_1 tLocal6;
    tLocal6 = *(Object_1404211E0_1*)pLocal5;
    unsigned long long nLocal7 = (unsigned long long)sub_0000000140425230(&tLocal6);
    Object_1404211E0_1 tLocal8;
    tLocal8 = *(Object_1404211E0_1*)pLocal5;
    void* pLocal9 = sub_0000000140425950(&tLocal8);
    for (; (void*)nLocal7 != pLocal9; ++nLocal7)
    {
        unsigned char nLocal10 = ((Object_1404211E0_4*)nLocal7)->n00;
        sub_0000000140422820((D2UIWidgetStrc*)DataTablesGetInstance(nLocal10));
    }
}
