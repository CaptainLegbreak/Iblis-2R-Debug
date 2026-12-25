// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F75A00;
struct Object_143F75A00_1;
struct Object_143F75A00_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_143F75A00
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    char _unk0x50[0x1560];
    float f15B0;                            // 0x15B0
    char _unk0x15B4[0x10];
    unsigned char n15C4;                    // 0x15C4
    char _unk0x15C5[0x7];
    unsigned char n15CC;                    // 0x15CC
    char _unk0x15CD[0x13];
    bool b15E0;                             // 0x15E0
};

void* sub_0000000140348800();   // 0x0000000140348800
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
bool sub_00000001404122C0();   // 0x00000001404122C0
void* sub_000000014041CE20(void*, float);   // 0x000000014041CE20
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760

// 0x0000000143F75A00
void sub_0000000143F75A00(Object_143F75A00* pArg1, unsigned char nArg2)
{
    bool bLocal1 = sub_00000001404122C0() || sub_00000001403F2ED0() == 1;
    if (nArg2 || bLocal1 != pArg1->b15E0)
    {
        pArg1->b15E0 = bLocal1;
        Object_143F75A00_1 tLocal2;
        tLocal2.f00 = bLocal1 ? 0.0f : 1.0f;
        tLocal2.f04 = 0.0f;
        pArg1->n48 = *(long long*)&tLocal2;
        void* pLocal3 = sub_0000000140348800();
        void* pLocal4 = sub_000000014041CE20(&pLocal3, pArg1->f15B0);
        sub_00000001415B4760(pArg1, &pLocal4);
        void* pLocal5 = bLocal1 ? &pArg1->n15C4 : &pArg1->n15CC;
        sub_00000001415B0AE0(pArg1, pLocal5);
        if (!bLocal1)
        {
            int nLocal6 = sub_00000001406BBDB0(pArg1);
            sub_00000001415B0BC0(pArg1, nLocal6 - sub_0000000140847840(pArg1));
        }
    }
}
