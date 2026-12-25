// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145205F60;
struct Object_145206940;
struct Object_145206940_1;
struct Object_145206940_2;
struct Object_145206940_3;
struct Object_145206940
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_145206940_1
{
    long long _unk0x00[4];
};
struct Object_145206940_2
{
    void* _unk0x00[7];
};
struct Object_145206940_3
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000142A2CA40(void*, int, void*);   // 0x0000000142A2CA40
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void sub_0000000145205E80(void*, void*);   // 0x0000000145205E80
float sub_0000000145205F60(Object_145205F60*, void*, void*);   // 0x0000000145205F60

// 0x0000000145206940
void sub_0000000145206940(Object_145206940* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n68;
    sub_0000000145205E80(pLocal1, pArg3);
    if (pArg4)
    {
        int nLocal2 = 32;
        Object_145206940_1 tLocal3;
        sub_0000000142A2CA40(&tLocal3, 32, pArg4);
        void* pLocal4 = (char*)pArg1 - 8;
        Object_145206940_2 tLocal6;
        void* pLocal5 = &tLocal6;
        Object_145206940_3 tLocal7;
        short nLocal8;
        String_143E5C680(&tLocal7, &tLocal3, (unsigned long long)Allocator_143E5C680(&nLocal8));
        sub_0000000145205F60((Object_145205F60*)pLocal4, pArg3, sub_000000014515E5B0(pLocal5, &tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
}
