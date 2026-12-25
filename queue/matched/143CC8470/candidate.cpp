// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC8470;
struct Object_143CC8470_1;
struct Object_143CC8470_2;
struct Object_143CC8470_2
{
    char _unk0x00[0x30];
};
struct Object_143CC8470_1
{
    void* _unk0x00[6];
};
struct Object_143CC8470
{
    char _unk0x00[0x2F258];
    void* p2F258;                           // 0x2F258
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000143CD1020(void*);   // 0x0000000143CD1020
void* sub_0000000143CD3880(void*);   // 0x0000000143CD3880
void sub_0000000143CD8D10(void*, int, void*);   // 0x0000000143CD8D10
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_0000000143CDDA90(void*, void*);   // 0x0000000143CDDA90
void* sub_0000000143CDDE70(void*, void*);   // 0x0000000143CDDE70
void sub_0000000143CDDFD0(void*, int);   // 0x0000000143CDDFD0
void sub_0000000143CDE010(void*, int);   // 0x0000000143CDE010
void sub_0000000144881E30(void*, void*, void*, void*);   // 0x0000000144881E30
void* sub_0000000144BCEA90(void*);   // 0x0000000144BCEA90
void sub_0000000144BCEAE0(void*);   // 0x0000000144BCEAE0
void* sub_0000000144BCF9D0(void*);   // 0x0000000144BCF9D0
void sub_0000000144BCFA30(void*);   // 0x0000000144BCFA30

// 0x0000000143CC8470
void sub_0000000143CC8470(Object_143CC8470* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p2F258)
    {
        Object_143CC8470_1 tLocal1;
        sub_0000000144BCEA90(&tLocal1);
        Buffer tLocal2;
        InlineString16(&tLocal2);
        sub_00000001404109E0(&tLocal2, (void*)"%llu", pArg3);
        sub_0000000143CDDA90(&tLocal1, &tLocal2);
        sub_0000000143CDDE70(&tLocal1, pArg2);
        sub_0000000143CDDFD0(&tLocal1, 1);
        sub_0000000143CDE010(&tLocal1, 1);
        void* pLocal3 = sub_0000000143CD1020(pArg1->p2F258);
        void* pLocal4 = sub_0000000143CD3880(pArg4);
        void* pLocal5 = sub_0000000143CDABB0(pArg1->p2F258);
        sub_0000000144881E30(pLocal3, &tLocal1, pLocal5, pLocal4);
        FreeBuffer(tLocal2);
        sub_0000000144BCEAE0(&tLocal1);
        return;
    }
    Object_143CC8470_2 tLocal6;
    sub_0000000144BCF9D0(&tLocal6);
    sub_0000000143CD8D10(pArg4, 1, &tLocal6);
    sub_0000000144BCFA30(&tLocal6);
}
