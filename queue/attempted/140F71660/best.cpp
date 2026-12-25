// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140F71660;
struct Object_140F71660_1;
struct Object_140F71660_2;
struct Object_140F71660
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140F71660_1
{
    void* _unk0x00[5];
};
struct Object_140F71660_2
{
    long long _unk0x00[5];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140F6EFB0(void*, void*);   // 0x0000000140F6EFB0
void sub_0000000140F6F0B0(void*, void*);   // 0x0000000140F6F0B0

// 0x0000000140F71660
void sub_0000000140F71660(void* pArg1, Object_140F71660* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -3800182200476286443:
    {
            unsigned char nLocal2;
        void* pLocal1 = sub_0000000140335370(&nLocal2);
        void* pLocal3 = ((Object_140F86460*)pArg2)->sub_0000000140F86460();
            Object_140F71660_1 tLocal4;
        sub_00000001403353E0(&tLocal4, pLocal3, (unsigned long long)pLocal1);
        sub_0000000140F6EFB0(pArg1, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    case 29552355107881625:
    {
            unsigned char nLocal6;
        void* pLocal5 = sub_0000000140335370(&nLocal6);
        void* pLocal7 = ((Object_140F86460*)pArg2)->sub_0000000140F86460();
            Object_140F71660_2 tLocal8;
        sub_00000001403353E0(&tLocal8, pLocal7, (unsigned long long)pLocal5);
        sub_0000000140F6F0B0(pArg1, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    }
}
