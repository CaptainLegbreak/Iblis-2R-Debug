// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436815B0;
struct Object_143682790;
struct Object_143682790
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    char _unk0x48[0x38];
    int n80;                            // 0x80
    char _unk0x84[0x1C];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x117];
    void* p1B8;                         // 0x1B8
};

void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
void sub_00000001436818E0(void*);   // 0x00000001436818E0

// 0x0000000143682790
int sub_0000000143682790(Object_143682790* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg1->n1C & 2)
    {
        nLocal2 = 4;
    }
    sub_00000001436818E0(&pArg1->nA0);
    if (pArg1->n80 > nLocal2)
    {
        nLocal1 = 2;
        if (pArg1->p30)
        {
            nLocal1 = ((int (*)(void*, int, int))pArg1->p30)(pArg1->p40, 0, 0);
            switch (nLocal1)
            {
            case 0:
            case 1:
            case 2:
                break;
            case -1:
            {
                nLocal1 = 2;
                break;
            }
            default:
            {
                nLocal1 = 1;
            }
            }
        }
    }
    if (!nLocal1)
    {
        sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), nLocal2, 0);
    }
    pArg1->p1B8 = (void*)1;
    return nLocal1;
}
