// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8AD10;
struct Object_143C8AD10_1;
struct Object_143C8AD10_1
{
    char _unk0x00[0x28];
};
struct Object_143C8AD10
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143C909D0(void*, unsigned char);   // 0x0000000143C909D0
void sub_0000000143C9A0F0(void*);   // 0x0000000143C9A0F0
void sub_0000000143D8C340(void*, void*, void*);   // 0x0000000143D8C340
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C8AD10
void sub_0000000143C8AD10(void* pArg1, void* pArg2)
{
    Object_143C8AD10 tLocal1 = {};
    Object_143C8AD10_1 tLocal2;
    sub_0000000143C909D0(&tLocal2, tLocal1.n00);
    void* pLocal3 = pArg1;
    sub_0000000143D8C340(pLocal3, pArg2, &tLocal2);
    sub_0000000143C9A0F0(&tLocal2);
}
