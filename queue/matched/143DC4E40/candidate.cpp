// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C8AA40;
struct Object_143DC4E40;
struct Object_143DC4E40_1;
struct Object_143DC4E40_2;
struct sub_0000000143CA1600_Record;
struct Object_143DC4E40_2
{
    void* _unk0x00[2];
};
struct Object_143DC4E40_1
{
    void* _unk0x00[5];
};
struct Object_143DC4E40
{
    char _unk0x00[0x210];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

extern void* g_0000000149C7E6A8;   // 0x0000000149C7E6A8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
float sub_0000000141691F40(void*);   // 0x0000000141691F40
void* sub_0000000143C6A250(void*);   // 0x0000000143C6A250
bool sub_0000000143C8AA40(Object_143C8AA40*, Buffer*, void*);   // 0x0000000143C8AA40
void sub_0000000143C8AFC0(void*, void*);   // 0x0000000143C8AFC0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DC4E40
void sub_0000000143DC4E40(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        Object_143DC4E40 tLocal3;
        sub_0000000143C6A250(&tLocal3);
        Object_143C8AA40* pLocal4 = (Object_143C8AA40*)(&sub_0000000143CA1600()->tMember50D468);
        Object_143DC4E40_1 tLocal5;
        Object_143DC4E40_1* pLocal6 = &tLocal5;
        Buffer* pLocal7 = (Buffer*)D2Value1414FAA90Strc(pLocal6, &tLocal2);
        if (sub_0000000143C8AA40(pLocal4, pLocal7, &tLocal3))
        {
            void* pLocal8 = &sub_0000000143CA1600()->tMember50D468;
            sub_0000000143C8AFC0(pLocal8, &tLocal3);
        }
        else
        {
            int nLocal9;
            void* pLocal10 = sub_0000000140335370(&nLocal9);
            Object_143DC4E40_2 tLocal11;
            Object_143DC4E40_2* pLocal12 = &tLocal11;
            void* pLocal13 = sub_0000000140F44630(sub_0000000140384160(pLocal12, g_0000000149C7E6A8));
            Buffer tLocal14;
            sub_00000001403353E0(&tLocal14, (void const*)pLocal13, (unsigned long long)pLocal10);
            sub_00000001408F9CA0(&tLocal14);
            FreeBuffer(tLocal14);
        }
        sub_0000000141691F40(&tLocal3);
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
