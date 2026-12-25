// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000143858C90_Lock;
struct Object_1439289C0;
struct Object_1439289C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x00000001439289C0
void* sub_00000001439289C0(Object_1439289C0* pArg1)
{
    sub_000000014395F6F0(&pArg1->n00, 1);
    pArg1->n10 = 0;
    sub_0000000143858C90((sub_0000000143858C90_Lock*)(&pArg1->n18));
    return pArg1;
}
