// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_14309EA30;
struct Object_14309EA30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF7];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x4];
    int n134;                           // 0x134
};

void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_000000014309E6D0(void*);   // 0x000000014309E6D0

// 0x000000014309EA30
void* sub_000000014309EA30(Object_14309EA30* pArg1)
{
    sub_000000014309E6D0(&pArg1->n00);
    sub_0000000142C99E50((Object_142C99E50*)(&pArg1->n28));
    pArg1->p120 = 0;
    pArg1->p128 = 0;
    pArg1->n134 = 0;
    return pArg1;
}
