// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD680;
struct Object_1429DDC70;
struct Object_1429DDC70_1;
struct Object_1429DDC70_2;
struct Object_1429DDC70_2
{
    void* _unk0x00[2];
};
struct Object_1429DDC70_1
{
    void* _unk0x00[2];
};
struct Object_1429DDC70
{
    void* _unk0x00[2];
};
struct Object_1429DD680
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
unsigned char sub_00000001429DD680(Object_1429DD680*);   // 0x00000001429DD680
void sub_00000001429DD6C0(void*, int);   // 0x00000001429DD6C0
void* sub_00000001429DD8B0(void*, void*, int, int);   // 0x00000001429DD8B0
void sub_00000001429DDBC0(Object_1429DD680*);   // 0x00000001429DDBC0

// 0x00000001429DDC70
void* sub_00000001429DDC70(Object_1429DDC70_1* pArg1, Object_1429DD680* pArg2, int nArg3)
{
    sub_00000001429DD6C0(pArg2, 0);
    while (pArg2->n08 < pArg2->n0C)
    {
        int nLocal1 = pArg2->n08;
        while (sub_00000001429DD680(pArg2) >= 28)
        {
            sub_00000001429DDBC0(pArg2);
        }
        int nLocal2 = pArg2->n08;
        int nLocal3 = sub_00000001429DD620(pArg2);
        if (nLocal3 == 12)
            nLocal3 = sub_00000001429DD620(pArg2) | 0x100;
        if (nLocal3 == nArg3)
        {
            Object_1429DDC70 tLocal4;
            Object_1429DDC70_1 tLocal5;
            tLocal5 = *(Object_1429DDC70_1*)sub_00000001429DD8B0(&tLocal4, pArg2, nLocal1, nLocal2 - nLocal1);
            *pArg1 = tLocal5;
            return pArg1;
        }
    }
    Object_1429DDC70_2 tLocal6;
    Object_1429DDC70_1 tLocal7;
    tLocal7 = *(Object_1429DDC70_1*)sub_00000001429DD8B0(&tLocal6, pArg2, 0, 0);
    *pArg1 = tLocal7;
    return pArg1;
}
