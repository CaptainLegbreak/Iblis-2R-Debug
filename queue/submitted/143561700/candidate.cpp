// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143586250;
struct Object_143596A60;
struct Object_143561700;
struct Object_143561700
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1A7];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x23F];
    unsigned char n3F8;                 // 0x3F8
    char _unk0x3F9[0xF];
    unsigned char n408;                 // 0x408
};

struct Object_143561A50
{
    void sub_0000000143561A50();   // 0x0000000143561A50
    void* _unk0x00[1];
};
void sub_0000000143562C40(void*);   // 0x0000000143562C40
void sub_0000000143586250(Object_143586250*);   // 0x0000000143586250
void sub_0000000143596A60(Object_143596A60*);   // 0x0000000143596A60
void sub_00000001437954A0(void*);   // 0x00000001437954A0

// 0x0000000143561700
void sub_0000000143561700(Object_143561700* pArg1)
{
    ((Object_143561A50*)pArg1)->sub_0000000143561A50();
    sub_00000001437954A0(&pArg1->n408);
    sub_0000000143562C40(&pArg1->n3F8);
    sub_0000000143596A60((Object_143596A60*)(&pArg1->n1B8));
    sub_0000000143586250((Object_143586250*)(&pArg1->n10));
}
