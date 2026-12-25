// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C95480;
struct Object_140C95480_1;
struct Object_140C95480_2;
struct Object_140C95480
{
    long long _unk0x00[10];
};
struct Object_140C95480_1
{
    char _unk0x00[0xBB80];
    void* pBB80;                        // 0xBB80
};
struct Object_140C95480_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140C97B70(void*);   // 0x0000000140C97B70
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C95480
void* sub_0000000140C95480(void* pArg1)
{
    Object_140C95480_1* pLocal1 = (Object_140C95480_1*)sub_0000000140C97B70(sub_0000000141A00380());
    Object_140C95480_2* pLocal2 = (Object_140C95480_2*)(&((Object_140C95480*)pLocal1)[0]);
    pLocal1->pBB80 = pLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < 599; ++nLocal3)
    {
        pLocal2->p28 = &pLocal2->n50;
        pLocal2 = (Object_140C95480_2*)(&pLocal2->n50);
    }
    pLocal2->p28 = 0;
    return pLocal1;
}
