// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345970;
struct Object_1403AAF30;
struct Object_1403A9AD0;
struct Object_1403A9AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};

void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void sub_00000001403AAE90(void*);   // 0x00000001403AAE90
void sub_00000001403AAF30(Object_1403AAF30*);   // 0x00000001403AAF30
void sub_00000001403AAF70(void*);   // 0x00000001403AAF70
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403A9AD0
void sub_00000001403A9AD0(Object_1403A9AD0* pArg1)
{
    sub_00000001403AAE90(&pArg1->n78);
    sub_00000001403AAF30((Object_1403AAF30*)(&pArg1->n50));
    sub_00000001403AAF70(&pArg1->n20);
    sub_0000000140345970((Object_140345970*)(&pArg1->n00));
}
