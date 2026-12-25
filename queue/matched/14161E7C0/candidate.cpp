// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161E7C0;
struct Object_14161E7C0
{
    char _unk0x00[0x14CC];
    unsigned char n14CC;                    // 0x14CC
    char _unk0x14CD[0x3];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
    int n14D8;                              // 0x14D8
    int n14DC;                              // 0x14DC
    int n14E0;                              // 0x14E0
    unsigned char n14E4;                    // 0x14E4
    char _unk0x14E5[0x7];
    int n14EC;                              // 0x14EC
    char _unk0x14F0[0x8];
    void* p14F8;                            // 0x14F8
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
int sub_00000001404AA320(int*);   // 0x00000001404AA320
void sub_00000001408F4B10(void*);   // 0x00000001408F4B10
int sub_0000000140FAF800(void*, void*);   // 0x0000000140FAF800
void sub_000000014161E570(void*, int);   // 0x000000014161E570
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014161E7C0
void sub_000000014161E7C0(Object_14161E7C0* pArg1)
{
    void* pLocal1 = &pArg1->n14E4;
    sub_000000014161E570(pArg1, sub_0000000140FAF800(pLocal1, &pArg1->n14CC) + pArg1->n14EC);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    void* pLocal3 = sub_000000014037A6E0(pLocal2, pArg1->p14F8);
    if ((long long)sub_0000000140396220(pLocal3) >= (long long)pArg1->n14D8 && sub_00000001404AA320(&pArg1->n14EC) == pArg1->n14D0)
    {
        if (pArg1->n14EC < 0)
            pArg1->n14EC = -pArg1->n14D4;
        else
            pArg1->n14EC = pArg1->n14D4;
    }
    void* pLocal4 = (void*)TIME_GetNanoseconds();
    void* pLocal5 = sub_000000014037A6E0(pLocal4, pArg1->p14F8);
    if ((long long)sub_0000000140396220(pLocal5) >= (long long)pArg1->n14E0 && sub_00000001404AA320(&pArg1->n14EC) == pArg1->n14D4)
    {
        if (pArg1->n14EC < 0)
            pArg1->n14EC = -pArg1->n14DC;
        else
            pArg1->n14EC = pArg1->n14DC;
    }
    sub_00000001408F4B10(pArg1);
}
