// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345970;
struct Object_144AB0D40;
struct Object_144AAF810;
struct Object_144AAF810_1;
struct Object_144AAF810
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_144AAF810_1
{
    void* _unk0x00[4];
};

void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* sub_0000000144AB0D40(Object_144AB0D40*, void*);   // 0x0000000144AB0D40
void sub_0000000144AB63C0(void*);   // 0x0000000144AB63C0
bool sub_0000000144AB64A0(void*);   // 0x0000000144AB64A0
void* sub_0000000144AB6810(void*);   // 0x0000000144AB6810
void sub_0000000144AB68C0(void*);   // 0x0000000144AB68C0

// 0x0000000144AAF810
void sub_0000000144AAF810(Object_144AAF810* pArg1)
{
    while (!sub_0000000144AB64A0(&pArg1->n40))
    {
        Object_144AAF810_1 tLocal1;
        sub_0000000144AB0D40((Object_144AB0D40*)(&tLocal1), sub_0000000144AB6810(&pArg1->n40));
        sub_0000000144AB63C0(&tLocal1);
        sub_0000000144AB68C0(&pArg1->n40);
        sub_0000000140345970((Object_140345970*)(&tLocal1));
    }
}
