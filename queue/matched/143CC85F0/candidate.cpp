// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143CC85F0;
struct Object_143CC85F0_1;
struct Object_143CDC4D0;
struct Object_143CC85F0_1
{
    char _unk0x00[0x30];
};
struct Object_143CC85F0
{
    char _unk0x00[0x2F258];
    void* p2F258;                           // 0x2F258
};
struct LootFilterString
{
    void* _unk0x00[5];
};
struct Object_143CDC4D0
{
    void* _unk0x00[7];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000143CD1020(void*);   // 0x0000000143CD1020
void* sub_0000000143CD3870(void*);   // 0x0000000143CD3870
void sub_0000000143CD8C40(void*, int, void*);   // 0x0000000143CD8C40
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_0000000143CDC4D0(Object_143CDC4D0*, LootFilterString*);   // 0x0000000143CDC4D0
void* sub_0000000143CDDDC0(void*, void*);   // 0x0000000143CDDDC0
void sub_0000000144881EF0(void*, void*, void*, void*);   // 0x0000000144881EF0
void* sub_0000000144BD03A0(void*);   // 0x0000000144BD03A0
void sub_0000000144BD0400(void*);   // 0x0000000144BD0400
void* sub_0000000144BD1020(void*);   // 0x0000000144BD1020
void sub_0000000144BD1080(void*);   // 0x0000000144BD1080

// 0x0000000143CC85F0
void sub_0000000143CC85F0(Object_143CC85F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p2F258)
    {
        Object_143CDC4D0 tLocal1;
        sub_0000000144BD03A0(&tLocal1);
        LootFilterString tLocal2;
        InlineString16(&tLocal2);
        sub_00000001404109E0(&tLocal2, (void*)"%llu", pArg3);
        sub_0000000143CDDDC0(&tLocal1, pArg2);
        sub_0000000143CDC4D0(&tLocal1, &tLocal2);
        void* pLocal3 = sub_0000000143CD1020(pArg1->p2F258);
        void* pLocal4 = sub_0000000143CD3870(pArg4);
        void* pLocal5 = sub_0000000143CDABB0(pArg1->p2F258);
        sub_0000000144881EF0(pLocal3, &tLocal1, pLocal5, pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal2));
        sub_0000000144BD0400(&tLocal1);
        return;
    }
    Object_143CC85F0_1 tLocal6;
    sub_0000000144BD1020(&tLocal6);
    sub_0000000143CD8C40(pArg4, 1, &tLocal6);
    sub_0000000144BD1080(&tLocal6);
}
