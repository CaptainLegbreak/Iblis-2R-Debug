// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D29680;
struct Object_143D29680_1;
struct Object_143D29680_2;
struct Object_143D29680_2
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D29680_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D29680
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980

// 0x0000000143D29680
void sub_0000000143D29680(void* pArg1, void* pArg2)
{
    if (sub_0000000143D4C980(pArg2) && ((Object_143D29680*)sub_0000000143D42830(pArg2))->n10 > 0 && !((Object_143D29680_1*)sub_0000000143D42830(pArg2))->n14)
    {
        ((Object_143D29680_2*)sub_0000000143D42830(pArg2))->n14 = 1;
        Buffer tLocal1;
        void* pLocal2 = InlineString16(&tLocal1);
        void* pLocal3 = *(void**)sub_0000000143D42830(pArg2);
        sub_0000000143C81DF0(pArg1, nullptr, sub_00000001404109E0(pLocal2, (void*)"Data Requested %u", pLocal3));
        FreeBuffer(tLocal1);
    }
}
