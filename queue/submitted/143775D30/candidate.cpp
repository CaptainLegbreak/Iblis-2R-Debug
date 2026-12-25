// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143775D30;
struct sub_000000014033A950_Object;
struct Object_143775D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001403AAFC0(void*);   // 0x00000001403AAFC0

// 0x0000000143775D30
void sub_0000000143775D30(Object_143775D30* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    sub_000000014033A950(&tLocal1);
    sub_00000001403AAFC0(&pArg1->n10);
    sub_00000001403AAFC0(&pArg1->n08);
    sub_000000014033AB80(&pArg1->n00);
}
