// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FBB40;
struct Object_1436FBB40_1;
struct Object_1436FC8A0;
struct Object_1436EF3E0;
struct Object_1436EF3E0_1;
struct Object_1436EF3E0_2;
struct Object_1436EF3E0_3;
struct Object_1436EF3E0_4;
struct Object_1436EF3E0_5;
struct Object_1436EF3E0_6;
struct Object_1436EF3E0
{
    void* p00;                          // 0x00
};
struct Object_1436EF3E0_1
{
    void* p00;                          // 0x00
};
struct Object_1436EF3E0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1436EF3E0_3
{
    long long _unk0x00[2];
};
struct Object_1436EF3E0_4
{
    void* _unk0x00[2];
};
struct Object_1436EF3E0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1436EF3E0_6
{
    void* _unk0x00[2];
};

void* sub_00000001436EF5A0(void*, void*, void*);   // 0x00000001436EF5A0
void* sub_00000001436FBAC0(void*, void*, void*);   // 0x00000001436FBAC0
void* sub_00000001436FBB40(Object_1436FBB40*, Object_1436FBB40_1*);   // 0x00000001436FBB40
void* sub_00000001436FC8A0(Object_1436FC8A0*, void*);   // 0x00000001436FC8A0
void* sub_00000001436FEC40(void*);   // 0x00000001436FEC40

// one object in the frame
struct Group_1436EF3E0_5
{
    Object_1436EF3E0_4 tLocal5;
    Object_1436EF3E0_6 tLocal7;
};

// 0x00000001436EF3E0
void* sub_00000001436EF3E0(void* pArg1, void* pArg2, void* vector)
{
    void* pLocal2;
    void* pLocal1 = ((Object_1436EF3E0*)sub_00000001436FEC40(&pLocal2))->p00;
    Object_1436EF3E0_2 tLocal4;
    void* pLocal3 = ((Object_1436EF3E0_1*)sub_00000001436FBB40((Object_1436FBB40*)(&tLocal4), (Object_1436FBB40_1*)(&vector)))->p00;
    Group_1436EF3E0_5 tGroup5;

    *(Object_1436EF3E0_3*)(&tLocal4.n10) = *(Object_1436EF3E0_3*)sub_00000001436FBAC0(&tGroup5.tLocal5, pLocal1, pLocal3);
    void* pLocal6 = &((Object_1436EF3E0_5*)sub_00000001436EF5A0(pArg1, &tGroup5.tLocal7, &tLocal4.n10))->n08;
    sub_00000001436FC8A0((Object_1436FC8A0*)pLocal6, pArg2);
    return pArg2;
}
