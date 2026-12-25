// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct sub_0000000143CA1600_Record;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000143C62520();   // 0x0000000143C62520
void* sub_0000000143C62DC0(void*, void*);   // 0x0000000143C62DC0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D05710(void*, void*, void*);   // 0x0000000143D05710

// 0x0000000143C622D0
void sub_0000000143C622D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143C62520();
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000140387B90((LootFilterString*)sub_0000000143C62DC0(pLocal1, &tLocal2), pArg2);
    FreeBuffer(tLocal2);
    void* pLocal4 = &sub_0000000143CA1600()->tMember50D230;
    sub_0000000143D05710(pLocal4, pArg1, pArg2);
}
