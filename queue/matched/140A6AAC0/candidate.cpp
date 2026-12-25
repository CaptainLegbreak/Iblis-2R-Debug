// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140A6AAC0;
#pragma pack(push, 1)
struct Object_140A6AAC0
{
    char _unk0x00[0x9CF];
    E8 n9CF;                            // 0x9CF
    char _unk0x9D0[0x2CA];
    int nC9A;                           // 0xC9A
};
#pragma pack(pop)

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140571070(int);   // 0x0000000140571070
int sub_0000000143C65B80();   // 0x0000000143C65B80

// 0x0000000140A6AAC0
int sub_0000000140A6AAC0(void* pArg1)
{
    int nLocal1 = 3;
    int nLocal2 = ((Object_140A6AAC0*)GetGlobalInitParams())->nC9A;
    if (nLocal2 > 0)
    {
        nLocal1 += sub_0000000140571070(nLocal2);
    }
    int nLocal3 = 0;
    nLocal3 = sub_0000000143C65B80();
    int nLocal4 = 0;
    if (((Object_140A6AAC0*)GetGlobalInitParams())->n9CF == (E8)3)
    {
        nLocal4 = 2;
    }
    return nLocal1 + nLocal3 + nLocal4;
}
