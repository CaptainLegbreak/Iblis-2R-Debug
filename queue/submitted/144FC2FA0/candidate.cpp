// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1452AC7A0;
struct Object_1452AC7A0_3;
struct Object_144FC2FA0;
struct Object_144FC2FA0_1;
struct Object_144FC2FA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_144FC2FA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149383F98[];   // 0x0000000149383F98
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_00000001452AC7A0(Object_1452AC7A0*, void*, void*, void*, Object_1452AC7A0_3**, void*, void*, void*, void*);   // 0x00000001452AC7A0

// 0x0000000144FC2FA0
void* sub_0000000144FC2FA0(Object_144FC2FA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149383F98;
    void* pLocal1 = sub_0000000140335550((void*)240, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1E80(pArg9);
    void* pLocal3 = sub_0000000144FF1C60(pArg8);
    void* pLocal4 = sub_0000000144FF1D60(pArg7);
    void* pLocal5 = sub_0000000144FF1D80(pArg6);
    void* pLocal6 = sub_0000000144FF1D40(pArg5);
    void* pLocal7 = sub_0000000144FF1CA0(pArg4);
    void* pLocal8 = &((Object_144FC2FA0_1*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal9 = sub_0000000144FF1E40(pArg2);
    sub_00000001452AC7A0((Object_1452AC7A0*)pLocal1, pLocal9, pLocal8, pLocal7, (Object_1452AC7A0_3**)pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
