// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1419D0A00;
struct Object_1408CFA80;
struct Object_1408CFA80_1;
struct Object_1408CFA80_2;
struct Object_1408CFA80
{
    long long _unk0x00[973];
};
struct Object_1408CFA80_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x65B];
    unsigned short n67C;                // 0x67C
    char _unk0x67E[0x270];
    unsigned char n8EE;                 // 0x8EE
    char _unk0x8EF[0x15A1];
};
struct Object_1408CFA80_2
{
    unsigned char n00;                  // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_00000001408CEB50();   // 0x00000001408CEB50
void sub_00000001408D2C50(void*, unsigned char);   // 0x00000001408D2C50
void sub_0000000140F8DF60(void*, unsigned char, unsigned long long, unsigned short, unsigned char);   // 0x0000000140F8DF60
void sub_0000000140F8E340(void*);   // 0x0000000140F8E340
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// one object in the frame
struct Group_1408CFA80_4
{
    unsigned short nLocal4;
    unsigned short nLocal5;
};

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1408CFA80_1
{
    Object_1408CFA80_2 tLocal3;
    Group_1408CFA80_4 tGroup4;
    void* pLocal2;
    Object_1408CFA80_1 tLocal1;
};

// 0x00000001408CFA80
void sub_00000001408CFA80(void* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Frame_1408CFA80_1 tFrame1;
    *(Object_1408CFA80*)(&tFrame1.tLocal1.n20) = *(Object_1408CFA80*)GetGlobalInitParams();
    tFrame1.pLocal2 = SaveSystem::Get();
    sub_00000001419D0A00((Object_1419D0A00*)tFrame1.pLocal2, &tFrame1.tLocal1, 0, pArg1);
    __stosb((unsigned char*)(&tFrame1.tLocal3), 0, 1);
    sub_00000001408D2C50(&tFrame1.tLocal1, tFrame1.tLocal3.n00);
    tFrame1.tLocal1.n67C = 0;

    if (nArg3)
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C | 4);
        tFrame1.tGroup4.nLocal4 = tFrame1.tLocal1.n67C;
    }
    else
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C & 0xFFFFFFFB);
        tFrame1.tGroup4.nLocal4 = tFrame1.tLocal1.n67C;
    }
    if (nArg4)
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C | 8);
        tFrame1.tGroup4.nLocal5 = tFrame1.tLocal1.n67C;
    }
    else
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C & 0xFFFFFFF7);
        tFrame1.tGroup4.nLocal5 = tFrame1.tLocal1.n67C;
    }
    sub_0000000140F8DF60(pArg1, *(unsigned char*)&nArg2, (unsigned long long)(&tFrame1.tLocal1.n8EE), tFrame1.tLocal1.n67C, 3);
    sub_0000000140F8E340(pArg1);
    sub_00000001408CEB50();
    sub_000000014041C7D0(&tFrame1.tLocal1);
}
