// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_140BA0620;
struct Object_140BA0B20;
struct Object_140B9AF80;
struct Object_140B9AF80_1;
struct Object_140B9AF80_2;
struct Object_140B9AF80_3;
struct Object_140B9AF80_2;
struct Object_140B9AF80_2;
struct Object_140B9AF80_2;
struct Object_140B9AF80
{
    void* _unk0x00[2];
};
struct Object_140B9AF80_1
{
    long long _unk0x00[5];
};
struct Object_140B9AF80_2
{
    void* _unk0x00[2];
};
struct Object_140B9AF80_3
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140BA0620(Object_140BA0620*, void*, void*);   // 0x0000000140BA0620
void* sub_0000000140BA0970(void*);   // 0x0000000140BA0970
void* sub_0000000140BA0B20(Object_140BA0B20*);   // 0x0000000140BA0B20
void* sub_0000000140BA16D0(void*, void*, void*);   // 0x0000000140BA16D0
void sub_0000000140C54930(void*, void*, void*);   // 0x0000000140C54930

// 0x0000000140B9AF80
int sub_0000000140B9AF80(void* pArg1)
{
    unsigned char nLocal3 = 0;
    Object_140B9AF80 tLocal4;
    from_c_str((Object_140384160*)(&tLocal4), pArg1);
    Object_140B9AF80_1 tLocal5;
    sub_0000000140C54930(&tLocal5, &tLocal4, &nLocal3);
    if (nLocal3)
    {
        int nLocal1 = 0;
        FreeBuffer(*(Buffer*)(&tLocal5));
        return nLocal1;
    }
    Object_140B9AF80_2 tLocal7;
    Object_140B9AF80_3 tLocal6;
    tLocal7 = *(Object_140B9AF80_2*)sub_0000000140BA16D0(&tLocal6, &nLocal3, &tLocal5);
    Object_140B9AF80_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = sub_0000000140BA0B20((Object_140BA0B20*)g_0000000149E93050);
    void* pLocal10 = sub_0000000140BA0970(g_0000000149E93050);
    Object_140B9AF80_2 tLocal11;
    tLocal11 = tLocal8;
    int nLocal2 = sub_0000000140BA0620((Object_140BA0620*)pLocal10, pLocal9, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal5));
    return nLocal2;
}
