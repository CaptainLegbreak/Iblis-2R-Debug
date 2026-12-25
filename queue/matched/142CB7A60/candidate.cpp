// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142CB7A60;
struct Object_142CB7A60_1;
struct Object_142CB7A60
{
    void* p00;                          // 0x00
};
struct Object_142CB7A60_1
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000142BC39F0(void*, void*);   // 0x0000000142BC39F0

// 0x0000000142CB7A60
void* sub_0000000142CB7A60(void* pArg1, void* pArg2, Object_142CB7A60* pArg3)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = pArg3->p00;
    Object_142CB7A60_1 tLocal4;
    sub_0000000142BC39F0(pArg2, sub_00000001403353E0(&tLocal4, pLocal3, (unsigned long long)pLocal1));
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg2;
}
