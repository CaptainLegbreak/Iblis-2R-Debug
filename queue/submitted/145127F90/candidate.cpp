// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_145127F90;
struct Object_145127F90_1;
struct Object_145127F90_1
{
    void* _unk0x00[2];
};
struct Object_145127F90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x87];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000145126560();   // 0x0000000145126560
void sub_0000000145126D50(void*, void*);   // 0x0000000145126D50
void* sub_0000000145128500();   // 0x0000000145128500
void* sub_0000000145128580();   // 0x0000000145128580
void* sub_000000014512F950(void*);   // 0x000000014512F950
bool sub_000000014512FEC0(void*);   // 0x000000014512FEC0

// 0x0000000145127F90
void sub_0000000145127F90(Object_145127F90* pArg1)
{
    if (!pArg1->nF0)
    {
    }
    else if (sub_0000000145126560())
    {
        void* pLocal1 = sub_0000000145128580();
        if (!sub_000000014512FEC0(pLocal1))
        {
            void* pLocal2 = *(void**)sub_000000014512F950(pLocal1);
            sub_0000000145126D50(pLocal2, pArg1);
        }
    }
    else
    {
        Object_145127F90_1 tLocal3;
        sub_0000000141062730(&tLocal3, sub_0000000145128500());
        void* pLocal4 = sub_0000000145128580();
        if (!sub_000000014512FEC0(pLocal4))
        {
            void* pLocal5 = *(void**)sub_000000014512F950(pLocal4);
            sub_0000000145126D50(pLocal5, pArg1);
        }
        sub_0000000141066960(&tLocal3);
    }
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->n68));
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
}
