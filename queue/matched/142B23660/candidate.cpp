// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B32D70;
struct Object_142B23660;
struct Object_142B23660_1;
struct Object_142B23660
{
    long long _unk0x00[3];
};
struct Object_142B23660_1
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};

void sub_0000000142B32D70(Object_142B32D70*, void*, void*);   // 0x0000000142B32D70
void sub_0000000142B3C3A0(void*, void*, void*);   // 0x0000000142B3C3A0

// 0x0000000142B23660
void* sub_0000000142B23660(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000142B3C3A0(pArg1, pArg4, pArg5);
    Object_142B23660_1 tLocal1;
    *(Object_142B23660*)(&tLocal1) = *(Object_142B23660*)pArg3;
    *(Object_142B23660*)(&tLocal1.n20) = *(Object_142B23660*)pArg2;
    sub_0000000142B32D70((Object_142B32D70*)pArg1, &tLocal1.n20, &tLocal1);
    return pArg1;
}
