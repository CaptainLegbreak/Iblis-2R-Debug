// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142A16D80;
struct Object_142A16D80_1;
struct Object_142A16D80
{
    long long _unk0x00[5];
};
struct Object_142A16D80_1
{
    char n00;                           // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
int sub_0000000142A16F30(int);   // 0x0000000142A16F30

// 0x0000000142A16D80
void* sub_0000000142A16D80(void* pArg1, int nArg2)
{
    Object_142A16D80 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = sub_0000000142A16F30(nArg2);
    unsigned long long nLocal3 = (unsigned long long)(&nLocal2);
    int nLocal4 = 4;
    while (!((Object_142A16D80_1*)nLocal3)->n00 && (--nLocal4, nLocal4))
    {
        ++nLocal3;
    }
    int nLocal5;
    while ((nLocal5 = nLocal4, --nLocal4, nLocal5) && ((Object_142A16D80_1*)nLocal3)->n00)
    {
        unsigned char nLocal6 = (unsigned char)((Object_142A16D80_1*)nLocal3)->n00;
        ++nLocal3;
        sub_00000001403D8E40(&tLocal1, nLocal6);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
