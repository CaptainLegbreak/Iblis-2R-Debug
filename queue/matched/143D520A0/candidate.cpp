// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D520A0;
struct Object_143D520A0_1;
struct sub_0000000143CA1600_Record;
struct Object_143D520A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D520A0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143D520A0
void sub_0000000143D520A0(Object_143D520A0** pArg1, Object_143D520A0_1* pArg2, int nArg3)
{
    void* pLocal1 = &(*pArg1)->nF0;
    Buffer tLocal2;
    void* pLocal3 = InlineString16(&tLocal2);
    void* pLocal4 = sub_000000014033DC20(&pArg2->n08);
    void* pLocal5 = sub_00000001404109E0(pLocal3, (void*)"Create Result %s = %u", pLocal4, nArg3);
    sub_0000000143C81DF0(pLocal1, (void*)2, pLocal5);
    FreeBuffer(tLocal2);
    if (nArg3 != 0)
    {
        void* pLocal6 = &sub_0000000143CA1600()->tMember510300;
        sub_0000000143C6D310(pLocal6, pArg2, 0, nArg3 == 0x2721 ? true : false);
    }
}
