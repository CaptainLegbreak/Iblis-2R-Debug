// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140590EC0;
struct Object_145A4BE60;
struct Object_145A4C830;
struct Object_145A48100;
struct Object_145A48100_1;
struct Object_145A48100
{
    void* _unk0x00[2];
};
struct Object_145A48100_1
{
    void* _unk0x00[2];
};

void sub_0000000140592340(void**);   // 0x0000000140592340
void sub_0000000145A48010(void*, void*);   // 0x0000000145A48010
void* sub_0000000145A48030(void*, unsigned char, void*, void*, void*);   // 0x0000000145A48030
void sub_0000000145A489E0(void*, void*, unsigned char);   // 0x0000000145A489E0
void* sub_0000000145A4B8E0(void*);   // 0x0000000145A4B8E0
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170
void* sub_0000000145A4F1D0(void*);   // 0x0000000145A4F1D0
void sub_0000000145A4FC30(void*);   // 0x0000000145A4FC30
void* sub_0000000145A50B00(void*, void*);   // 0x0000000145A50B00

struct Value_145A48100_1
{
    ~Value_145A48100_1();   // 0x0000000145A4C830
    void* _unk0x00[2];
};
struct Value_145A48100_2
{
    ~Value_145A48100_2();   // 0x0000000140590EC0
    void* _unk0x00[2];
};
Value_145A48100_1 sub_0000000145A4BE60(void*, void*);   // 0x0000000145A4BE60
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A48100_2 sub_0000000140590760(void*, void*);   // 0x0000000140590760
// iblis: differs the object is seen here through a placeholder type of this unit

struct Class_145A48100
{
    Class_145A48100(void* pArg2, void* pArg3);
};

// 0x0000000145A48100
Class_145A48100::Class_145A48100(void* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*)this);
    void* pLocal2 = sub_0000000145A4B8E0(pArg3);
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000145A50B00(pArg2, &nLocal4);
    unsigned char nLocal6;
    unsigned char nLocal5 = nLocal6;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8;
    sub_0000000145A48030(pLocal1, nLocal7, pLocal3, &nLocal8, pLocal2);
    unsigned char nLocal9;
    sub_0000000145A48010(&nLocal9, sub_0000000145A4F1D0(((void*)this)));
    void* pLocal10 = &nLocal9;
    void* pLocal11 = sub_0000000145A4F170(((void*)this));
    Value_145A48100_2 tLocal12 = sub_0000000140590760(pLocal10, pLocal11);
    Value_145A48100_1 tLocal13 = sub_0000000145A4BE60(sub_0000000145A4F1D0(((void*)this)), pLocal11);
    unsigned char nLocal14;
    sub_0000000145A489E0(((void*)this), pArg2, nLocal14);
    sub_0000000145A4FC30(&tLocal13);
    sub_0000000140592340((void**)(&tLocal12));
}
