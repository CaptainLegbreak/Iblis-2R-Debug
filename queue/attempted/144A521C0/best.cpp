// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A521C0;
struct Object_144A521C0
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000144AFED50(void*);   // 0x0000000144AFED50

// 0x0000000144A521C0
unsigned char sub_0000000144A521C0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_144A521C0 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, pArg1, (unsigned long long)sub_0000000140335370(&nLocal2));
    unsigned char nLocal3 = (unsigned char)sub_0000000144AFED50(&tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal3;
}
