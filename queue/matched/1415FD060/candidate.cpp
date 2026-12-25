// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B8800;
struct Object_1415FD060;
struct Object_1415FD060
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    char _unk0x94[0xAC];
    float f140;                         // 0x140
    char _unk0x144[0x4];
    void* p148;                         // 0x148
};

int sub_00000001415B69A0(void*);   // 0x00000001415B69A0
void sub_00000001415B8800(Object_1415B8800*);   // 0x00000001415B8800
void* sub_00000001415FD610();   // 0x00000001415FD610

// 0x00000001415FD060
void sub_00000001415FD060(Object_1415FD060* pArg1)
{
    sub_00000001415B8800((Object_1415B8800*)pArg1);
    pArg1->p148 = sub_00000001415FD610();
    if (0.0f > pArg1->f140)
    {
        pArg1->n90 = sub_00000001415B69A0(pArg1->p88) - 1;
    }
}
