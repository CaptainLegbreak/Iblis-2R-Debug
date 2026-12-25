// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515EF10;
struct Object_14515ED50;
struct Object_14515ED50_1;
struct Object_14515ED50_2;
struct Object_14515ED50_3;
struct Object_14515ED50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
};
struct Object_14515ED50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
};
struct Object_14515ED50_2
{
    long long _unk0x00[5];
};
struct Object_14515ED50_3
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10

// 0x000000014515ED50
unsigned char sub_000000014515ED50(Object_14515ED50* pArg1, Object_14515ED50_1* pArg2)
{
    if (pArg1->n00 != pArg2->n00)
    {
        return 0;
    }
    if (pArg1->n34 != pArg2->n34)
    {
        return 0;
    }
    if (pArg1->n00 == 2)
    {
        if (pArg1->n30 && pArg2->n30)
        {
            return (int)(pArg1->n30 == pArg2->n30);
        }
        if (!sub_00000001403975D0(&pArg1->n08) && !sub_00000001403975D0(&pArg2->n08))
        {
            return (unsigned char)sub_000000014034CF20(&pArg1->n08, &pArg2->n08);
        }
        Object_14515ED50_2 tLocal2;
        void* pLocal1 = sub_000000014515EF10((Object_14515EF10*)pArg2, &tLocal2);
        Object_14515ED50_3 tLocal4;
        void* pLocal3 = sub_000000014515EF10((Object_14515EF10*)pArg1, &tLocal4);
        unsigned char nLocal5 = (unsigned char)sub_000000014034CF20(pLocal3, pLocal1);
        FreeBuffer(*(Buffer*)(&tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal2));
        return (unsigned char)nLocal5;
    }
    return (unsigned char)sub_000000014034CF20(&pArg1->n08, &pArg2->n08);
}
