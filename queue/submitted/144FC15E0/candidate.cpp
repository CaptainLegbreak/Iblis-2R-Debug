// The code of 0x0000000144FC34D0 with other addresses and constants; the names are placeholders.
struct Object_1451E3D00;
struct Object_144FC15E0;
struct Object_144FC15E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149383680[];   // 0x0000000149383680
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_00000001451E3D00(Object_1451E3D00*, void*);   // 0x00000001451E3D00

// 0x0000000144FC15E0
void* sub_0000000144FC15E0(Object_144FC15E0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383680;
    void* pLocal1 = sub_0000000140335550((void*)0x88, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1D60(pArg2);
    sub_00000001451E3D00((Object_1451E3D00*)pLocal1, pLocal2);
    return pArg1;
}
