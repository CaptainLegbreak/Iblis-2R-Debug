// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B16D0;
struct Object_1415B16D0_1;
struct Object_1415B16D0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B16D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x00000001415B16D0
void* sub_00000001415B16D0(Object_1415B16D0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_1415B16D0_1* pLocal2 = (Object_1415B16D0_1*)sub_00000001415991D0(pLocal1);
    void* pLocal3 = sub_0000000141599280(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1415B16D0_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2;
        if (!bcStrCmp(sub_0000000140699950(sub_000000014069DE00(pLocal4)), pArg2))
        {
            return sub_000000014072C410(pLocal4);
        }
    }
    return 0;
}
