// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411ABCC0;
struct Object_142B2C250;
struct Object_142B2C250
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};

void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_00000001411ABCC0(Object_1411ABCC0*, void*, void*);   // 0x00000001411ABCC0
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
void sub_00000001412C7930(void*);   // 0x00000001412C7930
void sub_0000000142B3C170(void*, void*);   // 0x0000000142B3C170
void sub_000000014301FBF0(void*, void*);   // 0x000000014301FBF0

// 0x0000000142B2C250
void* sub_0000000142B2C250(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142B2C250 tLocal1;
    sub_00000001411ABCC0((Object_1411ABCC0*)pArg1, &tLocal1, pArg3);
    if (!tLocal1.n08)
    {
        void* pLocal3;
        void* pLocal2 = &pLocal3;
        void* pLocal4 = sub_0000000141104E90(pLocal2, 0);
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        void* pLocal7 = sub_00000001412AECA0(pLocal5, &tLocal1);
        sub_000000014301FBF0(pLocal7, pLocal4);
    }
    sub_0000000142B3C170(pArg2, &tLocal1);
    sub_00000001412C7930(&tLocal1);
    return pArg2;
}
