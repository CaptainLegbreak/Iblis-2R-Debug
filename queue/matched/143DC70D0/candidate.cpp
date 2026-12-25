// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C6EDD0;
struct Object_143DC70D0;
struct sub_0000000143CA1600_Record;
struct Object_143DC70D0
{
    void* _unk0x00[2];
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

extern void* g_0000000149C7E710;   // 0x0000000149C7E710
extern void* g_0000000149C7E718;   // 0x0000000149C7E718
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000143C6ED70(void*, int, unsigned char);   // 0x0000000143C6ED70
bool sub_0000000143C6EDD0(Object_143C6EDD0*, int);   // 0x0000000143C6EDD0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143DC70D0
void sub_0000000143DC70D0(void* pArg1)
{
    Object_143C6EDD0* pLocal1 = (Object_143C6EDD0*)(&sub_0000000143CA1600()->tMember510300);
    bool bLocal2 = !sub_0000000143C6EDD0(pLocal1, 1);
    void* pLocal3 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6ED70(pLocal3, 1, bLocal2);
    void* pLocal4 = bLocal2 ? g_0000000149C7E718 : g_0000000149C7E710;
    unsigned char nLocal5;
    void* pLocal6 = sub_0000000140335370(&nLocal5);
    Object_143DC70D0 tLocal7;
    Object_143DC70D0* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal8, pLocal4));
    Buffer tLocal10;
    sub_00000001403353E0(&tLocal10, (void const*)pLocal9, (unsigned long long)pLocal6);
    sub_00000001408F9CA0(&tLocal10);
    FreeBuffer(tLocal10);
}
