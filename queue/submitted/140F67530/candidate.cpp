// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67530;
struct Object_140F67530
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
};

void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140F66BF0(void*);   // 0x0000000140F66BF0

// 0x0000000140F67530
void* sub_0000000140F67530(Object_140F67530* pArg1)
{
    sub_00000001403FBB10(&pArg1->n08);
    sub_0000000140F66BF0(&pArg1->n120);
    return pArg1;
}
