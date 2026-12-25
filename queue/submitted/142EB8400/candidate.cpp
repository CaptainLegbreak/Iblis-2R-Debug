// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB6490;
struct Object_142EB8400;
struct Object_142EB8400_1;
struct Object_142EB8400
{
    Object_142EB8400_1* p00;            // 0x00
};
struct Object_142EB8400_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000142EB6490(Object_142EB6490*);   // 0x0000000142EB6490
void sub_0000000142EB6A60(void*);   // 0x0000000142EB6A60
void* sub_0000000142EB83A0(void*);   // 0x0000000142EB83A0
bool sub_00000001431E06F0(void*);   // 0x00000001431E06F0

// 0x0000000142EB8400
bool sub_0000000142EB8400(Object_142EB8400* pArg1)
{
    if (sub_00000001431E06F0(sub_0000000142EB83A0(&pArg1->p00->n10)))
    {
        sub_0000000142EB6A60(pArg1->p00);
        return sub_0000000142EB6490((Object_142EB6490*)pArg1->p00);
    }
}
