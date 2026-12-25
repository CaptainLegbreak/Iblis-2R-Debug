// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BCDDE0;
struct Object_142BCDDE0_1;
struct Object_142BCDDE0
{
    void* _unk0x00[3];
};
struct Object_142BCDDE0_1
{
    void* _unk0x00[3];
};

void sub_00000001412CE720(void*);   // 0x00000001412CE720
void sub_00000001412D1A20(void*, void*);   // 0x00000001412D1A20
void sub_0000000142C8DEA0(void*);   // 0x0000000142C8DEA0

// 0x0000000142BCDDE0
void sub_0000000142BCDDE0(void* pArg1, void* pArg2)
{
    Object_142BCDDE0 tLocal1;
    sub_0000000142C8DEA0(&tLocal1);
    Object_142BCDDE0_1 tLocal2;
    sub_0000000142C8DEA0(&tLocal2);
    sub_00000001412D1A20(pArg2, &tLocal1);
    sub_00000001412CE720(&tLocal1);
}
