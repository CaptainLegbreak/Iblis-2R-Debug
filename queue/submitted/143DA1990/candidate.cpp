// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DA1990;
struct Object_143DA1990_1;
struct sub_0000000143CA1600_Record;
struct Object_143DA1990_1
{
    void* _unk0x00[2];
};
struct Object_143DA1990
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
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

extern void* g_0000000149C7D908;   // 0x0000000149C7D908
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143C6BA80(void*);   // 0x0000000143C6BA80
void sub_0000000143C6E3F0(void*, void*, void*);   // 0x0000000143C6E3F0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DA1990
void sub_0000000143DA1990(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        Object_143DA1990 tLocal3;
        sub_00000001404AAC70(&tLocal3, sub_0000000143C6BA80(&sub_0000000143CA1600()->tMember510300));
        if (tLocal3.n00 == 2)
        {
            void* pLocal4 = &sub_0000000143CA1600()->tMember510300;
            sub_0000000143C6E3F0(pLocal4, &tLocal2, &tLocal3);
        }
        else
        {
            unsigned char nLocal5;
            void* pLocal6 = sub_0000000140335370(&nLocal5);
            Object_143DA1990_1 tLocal7;
            Object_143DA1990_1* pLocal8 = &tLocal7;
            void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, g_0000000149C7D908));
            Buffer tLocal10;
            sub_00000001403353E0(&tLocal10, (void const*)pLocal9, (unsigned long long)pLocal6);
            sub_00000001408F9CA0(&tLocal10);
            FreeBuffer(tLocal10);
        }
        sub_0000000140356AD0(&tLocal3);
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
