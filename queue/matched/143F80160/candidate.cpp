// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_141614940;
struct Object_143F80160;
struct Object_143F80160_1;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F80160_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143F80160
{
    char _unk0x00[0x168];
    UNIT* p168;                             // 0x168
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1258];
    unsigned char n1258;                    // 0x1258
    char _unk0x1259[0x17];
    void* p1270;                            // 0x1270
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000140505520(void*, void*);   // 0x0000000140505520
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
int sub_0000000143F7F990(void*, void*);   // 0x0000000143F7F990

// 0x0000000143F80160
void sub_0000000143F80160(Object_143F80160* pArg1, short* pArg2, Object_141614940* pArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(GetGlobalInitParams()->n9CF);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001419D95A0(pLocal1->p1270, *pArg2, 0);
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    sub_000000014033D8E0(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    int nLocal6 = *pArg2;
    int nLocal7 = sub_0000000143F7F990(pArg1, pArg2);
    int nLocal8 = STATLIST_GetUnitBaseStat(pArg1->p168, *pArg2, 0);
    void* pLocal9 = &pLocal1->n1258;
    nLocal7 >>= ((Object_143F80160_1*)sub_0000000140505520(pLocal9, (void*)(long long)*pArg2))->n14;
    Buffer tLocal10;
    InlineString16(&tLocal10);
    sub_000000014033DA40(&tLocal10, (void*)"Stats Entry %d", nLocal6);
    sub_00000001403C2910(&tLocal10, &tLocal5);
    sub_000000014033D8E0(&tLocal10, 0 != 1 ? (void*)"Always show this stat\n" : (void*)"Only show this stat if it is nonzero \n");
    sub_000000014033DA40(&tLocal10, (void*)"Current: %d - Base: %d", nLocal7, nLocal8);
    sub_0000000141614940(pArg3, &tLocal10);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal5);
}
