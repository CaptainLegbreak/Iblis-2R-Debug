// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD1D20;
struct Object_143CD34A0_Arg1;
struct Object_143CD34A0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143CD1D20
{
    void* _unk0x00[2];
};

void* sub_0000000143CD2140(void*, void*);   // 0x0000000143CD2140
void* sub_0000000143CD21A0(void*, void*);   // 0x0000000143CD21A0
void* sub_0000000143CD21D0(void*, void*);   // 0x0000000143CD21D0
void* sub_0000000143CD2200(void*, void*);   // 0x0000000143CD2200
void* sub_0000000143CD2230(void*, void*);   // 0x0000000143CD2230
void* sub_0000000143CD3090(void*);   // 0x0000000143CD3090
void* sub_0000000143CD30D0(void*);   // 0x0000000143CD30D0
void* sub_0000000143CD3100(void*);   // 0x0000000143CD3100
void* sub_0000000143CD3120(void*);   // 0x0000000143CD3120
void* sub_0000000143CD3150(void*);   // 0x0000000143CD3150
void sub_0000000143CD34A0(Object_143CD34A0_Arg1, void*, void*, void*, void*, void*);   // 0x0000000143CD34A0
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143CD1D20
void sub_0000000143CD1D20(Object_143CD1D20* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143CD21D0(sub_0000000143CD3120(pArg1 + 1), pArg3);
    void* pLocal2 = sub_0000000143CD21A0(sub_0000000143CD3100(pArg1 + 1), pArg3);
    void* pLocal3 = sub_0000000143CD2230(sub_0000000143CD30D0(pArg1 + 1), pArg3);
    void* pLocal4 = sub_0000000143CD2200(sub_0000000143CD3090(pArg1 + 1), pArg3);
    void* pLocal5 = sub_0000000143CD2140(sub_0000000143CD3150(pArg1 + 1), pArg3);
    Object_143CD1D20 tLocal6;
    tLocal6 = *pArg1;
    Object_143CD1D20 tLocal7;
    tLocal7 = tLocal6;
    Object_143CD1D20 tLocal8;
    tLocal8 = tLocal7;
    Object_143CD1D20 tLocal9;
    tLocal9 = tLocal8;
    Object_143CD1D20 tLocal10;
    tLocal10 = tLocal9;
    sub_0000000143CD34A0(*(Object_143CD34A0_Arg1*)(&tLocal10), pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
