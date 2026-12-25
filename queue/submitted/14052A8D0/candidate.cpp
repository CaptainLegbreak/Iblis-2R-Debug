// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052A8D0;
struct Object_14052A8D0
{
    void* _unk0x00[2];
};

void sub_000000014052D0E0(void*, unsigned char, void*);   // 0x000000014052D0E0
void* sub_000000014052E080(void*, void*);   // 0x000000014052E080

// 0x000000014052A8D0
void sub_000000014052A8D0(void* pArg1, void* pArg2)
{
    Object_14052A8D0 tLocal2;
    void* pLocal1 = sub_000000014052E080(&tLocal2, pArg2);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    sub_000000014052D0E0(pArg1, nLocal3, pLocal1);
}
