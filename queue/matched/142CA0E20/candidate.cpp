// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA0E20;
struct Object_142CA0E20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x19F];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x37];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x37];
    unsigned char n230;                 // 0x230
};

struct Object_1430BFA10
{
    void sub_00000001430BFA10();   // 0x00000001430BFA10
    void* _unk0x00[1];
};
void sub_0000000142C9C710(void*);   // 0x0000000142C9C710
void sub_0000000142C9C910(void*);   // 0x0000000142C9C910
void sub_0000000142C9DEE0(void*);   // 0x0000000142C9DEE0

// 0x0000000142CA0E20
void sub_0000000142CA0E20(Object_142CA0E20* pArg1)
{
    sub_0000000142C9C710(&pArg1->n230);
    sub_0000000142C9C910(&pArg1->n1F8);
    sub_0000000142C9DEE0(&pArg1->n1C0);
    sub_0000000142C9DEE0(&pArg1->n1A8);
    ((Object_1430BFA10*)(&pArg1->n08))->sub_00000001430BFA10();
}
