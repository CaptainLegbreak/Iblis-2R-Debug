// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F66B40;
struct Object_142F6B290;
struct Object_142F66E00;
struct Object_142F66E00_1;
struct Object_142F66E00_2;
struct Object_142F66E00_1;
struct Object_142F66E00_4;
struct Object_142F66E00
{
    void* _unk0x00[18];
};
struct Object_142F66E00_1
{
    char _unk0x00[128];
    int _unk0x80;
};
struct Object_142F66E00_2
{
    long long _unk0x00[18];
};
struct Object_142F66E00_4
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[15];
    int _unk0x110;
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void sub_0000000142F66F60(void*, void*, void*);   // 0x0000000142F66F60
void* sub_0000000142F6AD90(void*, void*, void*);   // 0x0000000142F6AD90
void* sub_0000000142F6B290(Object_142F6B290*, Object_142F6B290*);   // 0x0000000142F6B290

struct Frame_142F66E00_1
{
    void* pLocal1;
    void* pLocal8;
    void* pLocal6;
    void* pLocal7;
    void* tmpLocal6;
    Object_142F66E00_1 tLocal4;
    Object_142F66E00_4 tLocal5;
    char _unk7[8];
    Object_142F66E00 tLocal2;
    Object_142F66E00_2 tLocal3;
};

// 0x0000000142F66E00
void sub_0000000142F66E00(void* pArg1, void* pArg2, void* pArg3)
{
    Frame_142F66E00_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg1);
    sub_0000000140366B60(&tFrame1.tLocal2, pArg2);
    tFrame1.tLocal4 = *(Object_142F66E00_1*)sub_0000000142F6B290((Object_142F6B290*)(&tFrame1.tLocal3), (Object_142F6B290*)(&tFrame1.tLocal2));
    *(Object_142F66E00_1*)(&tFrame1.tLocal5) = tFrame1.tLocal4;
    tFrame1.pLocal6 = sub_00000001413E3DD0(tFrame1.pLocal1);
    tFrame1.pLocal7 = sub_00000001413D6F40(tFrame1.pLocal1);
    *(Object_142F66E00_1*)(&tFrame1.tLocal5.n90) = *(Object_142F66E00_1*)(&tFrame1.tLocal5);
    tFrame1.pLocal8 = sub_0000000142F6AD90(tFrame1.pLocal7, tFrame1.pLocal6, &tFrame1.tLocal5.n90);
    if (tFrame1.pLocal8 != sub_00000001413E3DD0(tFrame1.pLocal1))
    {
        tFrame1.tmpLocal6 = ((void*)((long long)((char*)tFrame1.pLocal8 - (char*)sub_00000001413D6F40(tFrame1.pLocal1)) >> 3));
        sub_0000000142F66F60(pArg1, tFrame1.tmpLocal6, pArg3);
    }
}
