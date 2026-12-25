// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D809A0;
struct Object_143D809A0
{
    void* _unk0x00[4];
};

void sub_0000000143D813B0(void*, unsigned char, void*);   // 0x0000000143D813B0
void* sub_0000000143D82200(void*, void*, void*, void*, void*);   // 0x0000000143D82200

// 0x0000000143D809A0
void sub_0000000143D809A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143D809A0 tLocal2;
    void* pLocal1 = sub_0000000143D82200(&tLocal2, pArg2, pArg3, pArg4, pArg5);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    sub_0000000143D813B0(pArg1, nLocal3, pLocal1);
}
