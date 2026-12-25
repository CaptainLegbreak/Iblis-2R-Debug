// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B4D20;
struct Object_1419B4D20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
void sub_00000001419B4ED0(void*);   // 0x00000001419B4ED0
void sub_00000001419B5420(void*);   // 0x00000001419B5420
void sub_00000001419C1F90(void*);   // 0x00000001419C1F90

// 0x00000001419B4D20
void sub_00000001419B4D20(Object_1419B4D20* pArg1)
{
    sub_00000001419C1F90(pArg1);
    ((Element_140889CB0*)(&pArg1->n30))->Element_140889CB0::~Element_140889CB0();
    sub_00000001419B4ED0(&pArg1->n10);
    sub_00000001419B5420(pArg1);
}
