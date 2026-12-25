// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414D31B0;
struct Object_1414D31B0_1;
struct Object_1414D31B0_2;
struct Object_1414D31B0_3;
struct Object_1414D31B0_4;
struct Object_1414D31B0_5;
struct Object_1414D31B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1414D31B0_1
{
    void* p00;                          // 0x00
};
struct Object_1414D31B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1414D31B0_3
{
    long long _unk0x00[2];
};
struct Object_1414D31B0_4
{
    void* _unk0x00[2];
};
struct Object_1414D31B0_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* sub_00000001406E3180(void*, void*, void*);   // 0x00000001406E3180
void* sub_00000001414B7C90(void*);   // 0x00000001414B7C90
void* sub_00000001414B8E20(void*, unsigned char);   // 0x00000001414B8E20

// one object in the frame
struct Group_1414D31B0_7
{
    Object_1414D31B0_5 tLocal7;
    Object_1414D31B0_4 tLocal5;
};

// 0x00000001414D31B0
void* sub_00000001414D31B0(Object_1414D31B0_2* pArg1)
{
    Object_1414D31B0 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = ((Object_1414D31B0_1*)sub_00000001414B7C90(&pArg1->n00))->p00;
    Group_1414D31B0_7 tGroup7;

    *(Object_1414D31B0_3*)(&tGroup7.tLocal7) = *(Object_1414D31B0_3*)sub_00000001406E3180(&tGroup7.tLocal5, &pLocal4, (void*)(&pLocal4 + 1));
    *(Object_1414D31B0_3*)(&tGroup7.tLocal7.n18) = *(Object_1414D31B0_3*)(&tGroup7.tLocal7);
    return sub_00000001414B8E20(&tGroup7.tLocal7.n18, nLocal3);
}
