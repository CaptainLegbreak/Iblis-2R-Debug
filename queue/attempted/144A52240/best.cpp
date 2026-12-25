// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A52240;
struct Object_144A52240_1;
struct Object_144A52240
{
    void* _unk0x00[5];
};
struct Object_144A52240_1
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000144AFE6C0(void*);   // 0x0000000144AFE6C0
bool sub_0000000144AFF050(void*, void*, long long, unsigned char);   // 0x0000000144AFF050

// 0x0000000144A52240
bool sub_0000000144A52240(void* pArg1, void* pArg2, long long nArg3, unsigned char nArg4)
{
    if (!pArg1)
    {
        return false;
    }
    Object_144A52240 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, pArg1, (unsigned long long)sub_0000000140335370(&nLocal2));
    bool nLocal3 = !sub_0000000144AFE6C0(&tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    if (nLocal3)
    {
        return false;
    }
    Object_144A52240_1 tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, pArg1, (unsigned long long)sub_0000000140335370(&nLocal5));
    unsigned char nLocal6 = (unsigned char)sub_0000000144AFF050(&tLocal4, pArg2, nArg3, nArg4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return *(bool*)&nLocal6;
}
