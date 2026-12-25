// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C8AA40;
struct Object_143D85D30;
struct Object_143D85D30_1;
struct Object_143D85D30_2;
struct sub_0000000143CA1600_Record;
struct Object_143D85D30_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D85D30_1
{
    char _unk0x00[0x28];
};
struct Object_143D85D30
{
    char _unk0x00[0x210];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
    char _unk0x50D469[0x2E97];
    unsigned char tMember510300;            // 0x510300
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
float sub_0000000141691F40(void*);   // 0x0000000141691F40
void* sub_0000000143C6A250(void*);   // 0x0000000143C6A250
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
bool sub_0000000143C8AA40(Object_143C8AA40*, Buffer*, void*);   // 0x0000000143C8AA40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143D85D30
void sub_0000000143D85D30(void** pArg1, Object_143D85D30_2* pArg2)
{
    unsigned char nLocal1 = 0;
    if (*pArg1)
    {
        Object_143D85D30 tLocal2;
        sub_0000000143C6A250(&tLocal2);
        Object_143C8AA40* pLocal3 = (Object_143C8AA40*)(&sub_0000000143CA1600()->tMember50D468);
        Object_143D85D30_1 tLocal4;
        Object_143D85D30_1* pLocal5 = &tLocal4;
        Buffer* pLocal6 = (Buffer*)D2Value1414FAA90Strc(pLocal5, &pArg2->n08);
        if (sub_0000000143C8AA40(pLocal3, pLocal6, &tLocal2))
            nLocal1 = 1;
        sub_0000000141691F40(&tLocal2);
    }
    void* pLocal7 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6D310(pLocal7, pArg2, nLocal1, 0);
}
