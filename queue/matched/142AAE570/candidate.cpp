// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142A9C2A0_Arg2;
struct Object_142A9C2A0_Arg3;
struct Object_142A9C2A0_Arg4;
struct Object_142AAE570;
struct Object_142AAE570_1;
struct Object_142AAE570_2;
struct Object_142AAE570_3;
struct Object_142AAE570_4;
struct Object_142AAE570_5;
struct Object_142AAE570_6;
struct Object_142AAE570_7;
struct Object_142AAE570_8;
struct Object_142A9C2A0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142A9C2A0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142A9C2A0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142AAE570_8
{
    void* _unk0x00[10];
};
struct Object_142AAE570_7
{
    void* _unk0x00[10];
};
struct Object_142AAE570_6
{
    void* _unk0x00[2];
};
struct Object_142AAE570_5
{
    void* _unk0x00[2];
};
struct Object_142AAE570_4
{
    void* _unk0x00[2];
};
struct Object_142AAE570_3
{
    void* _unk0x00[2];
};
struct Object_142AAE570_2
{
    void* _unk0x00[2];
};
struct Object_142AAE570_1
{
    void* _unk0x00[2];
};
struct Object_142AAE570
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_1406EB990* p28;                  // 0x28
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000142A9C2A0(void*, Object_142A9C2A0_Arg2, Object_142A9C2A0_Arg3, Object_142A9C2A0_Arg4, void*, void*);   // 0x0000000142A9C2A0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142A9C3B0(void*, void*);   // 0x0000000142A9C3B0
void* sub_0000000142A9C470(void*);   // 0x0000000142A9C470
bool sub_0000000142AA0B70(void*);   // 0x0000000142AA0B70
void* sub_0000000142AB8460(void*, void*, void*);   // 0x0000000142AB8460

// 0x0000000142AAE570
void* sub_0000000142AAE570(Object_142AAE570* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000142AA0B70(pArg1))
    {
        Object_1406EB990* pLocal2 = pArg1->p28;
        Object_142AAE570_1 tLocal3;
        Object_142AAE570_2 tLocal4;
        tLocal4 = *(Object_142AAE570_2*)sub_00000001406EAA40(pLocal2, &tLocal3);
        Object_142AAE570_2 tLocal5;
        tLocal5 = tLocal4;
        Object_142AAE570_2 tLocal6;
        tLocal6 = tLocal5;
        Object_1406EB990* pLocal7 = pArg1->p28;
        Object_142AAE570_3 tLocal8;
        Object_142AAE570_4 tLocal9;
        tLocal9 = *(Object_142AAE570_4*)sub_00000001406EB990(pLocal7, &tLocal8);
        Object_142AAE570_4 tLocal10;
        tLocal10 = tLocal9;
        Object_142AAE570_4 tLocal11;
        tLocal11 = tLocal10;
        Object_1406EB990* pLocal12 = pArg1->p28;
        Object_142AAE570_5 tLocal13;
        Object_142AAE570_6 tLocal14;
        tLocal14 = *(Object_142AAE570_6*)sub_00000001406EAA40(pLocal12, &tLocal13);
        Object_142AAE570_6 tLocal15;
        tLocal15 = tLocal14;
        Object_142AAE570_6 tLocal16;
        tLocal16 = tLocal15;
        void* pLocal17;
        void* pLocal18 = *(void**)sub_0000000142AB8460(pArg1, &pLocal17, pArg1->p28);
        void* pLocal19 = pLocal18;
        void* pLocal20 = pLocal19;
        Object_142AAE570_7 tLocal21;
        pLocal1 = sub_0000000142A9C2A0(&tLocal21, *(Object_142A9C2A0_Arg2*)(&tLocal6), *(Object_142A9C2A0_Arg3*)(&tLocal11), *(Object_142A9C2A0_Arg4*)(&tLocal16), pLocal20, &pArg1->n10);
    }
    else
    {
        Object_142AAE570_8 tLocal22;
        pLocal1 = sub_0000000142A9C470(&tLocal22);
    }
    void* pLocal23 = pLocal1;
    sub_0000000142A9C3B0(pArg2, pLocal23);
    return pArg2;
}
