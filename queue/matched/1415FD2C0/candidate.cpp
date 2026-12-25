// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FD2C0;
struct Object_1415FD2C0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    char _unk0x94[0xBC];
    float f150;                         // 0x150
};

int sub_00000001415B69A0(void*);   // 0x00000001415B69A0

// 0x00000001415FD2C0
float sub_00000001415FD2C0(Object_1415FD2C0* pArg1)
{
    if (!pArg1->p88)
    {
        return 0.0f;
    }
    else
    {
        float fLocal1 = (float)pArg1->n90 + pArg1->f150;
        return fLocal1 / (float)sub_00000001415B69A0(pArg1->p88);
    }
}
