// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A52470;
struct Object_144A52470
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000144AFF4C0(void*);   // 0x0000000144AFF4C0

// 0x0000000144A52470
unsigned char sub_0000000144A52470(void* pArg1)
{
    Object_144A52470 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, pArg1, (unsigned long long)sub_0000000140335370(&nLocal2));
    unsigned char nLocal3 = (unsigned char)sub_0000000144AFF4C0(&tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal3;
}
