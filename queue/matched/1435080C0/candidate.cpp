// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1435080C0;
struct Object_1435080C0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};

void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0

// 0x00000001435080C0
void sub_00000001435080C0(Object_1435080C0* pArg1) noexcept
{
    pArg1->p20 = 0;
    sub_0000000140490DE0(&pArg1->n58, 0);
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
}
