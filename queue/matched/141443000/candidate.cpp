// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141443000;
struct Object_141443000_1;
struct Object_141443000
{
    unsigned char n00;                  // 0x00
};
struct Object_141443000_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

bool sub_000000014143A630(void*, void*);   // 0x000000014143A630
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000141443000
bool sub_0000000141443000(Object_141443000_1* pArg1)
{
    void* pLocal1;
    return sub_000000014143A630(sub_00000001419EA9C0(&pLocal1), &((Object_141443000*)(&pArg1->n90))->n00);
}
