// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414F79E0;
struct Object_142B3C0B0;
struct Object_142B3C0B0_1;
struct Object_142B2C110;
struct Object_142B2C110
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};

void* sub_00000001412AEB00(void*, void*);   // 0x00000001412AEB00
void* sub_00000001414F79E0(Object_1414F79E0*, void*, void*);   // 0x00000001414F79E0
void sub_000000014152C540(void*);   // 0x000000014152C540
void sub_0000000142B2C010(void*);   // 0x0000000142B2C010
void* sub_0000000142B3C0B0(Object_142B3C0B0_1*, Object_142B3C0B0*);   // 0x0000000142B3C0B0

// 0x0000000142B2C110
void* sub_0000000142B2C110(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142B2C110 tLocal1;
    sub_00000001414F79E0((Object_1414F79E0*)pArg1, &tLocal1, pArg3);
    if (!tLocal1.n08)
    {
        void* pLocal3;
        void* pLocal2 = &pLocal3;
        sub_0000000142B2C010(sub_00000001412AEB00(pLocal2, &tLocal1));
    }
    sub_0000000142B3C0B0((Object_142B3C0B0_1*)pArg2, (Object_142B3C0B0*)(&tLocal1));
    sub_000000014152C540(&tLocal1);
    return pArg2;
}
