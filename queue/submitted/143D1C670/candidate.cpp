// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D1C670;
struct Object_143D1C670_1;
struct Object_143D1C670_2;
struct Object_143D1C670_3;
struct Object_143D1C670_4;
struct Object_143D42710;
struct Object_143D42730;
struct Object_143D49A70;
struct Object_143D1C670_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1C670_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1C670_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1C670_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1C670
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD3B17];
    unsigned char nD3B18;                   // 0xD3B18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D25A80(void*, void*, void*, unsigned char, void*);   // 0x0000000143D25A80
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
bool sub_0000000143D42730(Object_143D42730*);   // 0x0000000143D42730
void* sub_0000000143D429F0(void*);   // 0x0000000143D429F0
void* sub_0000000143D42A60(void*);   // 0x0000000143D42A60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1C670
bool sub_0000000143D1C670(Object_143D1C670* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    void* pLocal2;
    if (sub_0000000143D25A80(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 0, pArg4))
    {
        void* pLocal3 = &pArg1->nD3B18;
        Object_143C7D4F0* pLocal4 = (Object_143C7D4F0*)sub_0000000143D42290(pLocal3, pLocal2);
        if (sub_0000000143C7D4F0(pLocal4) && sub_0000000143D42730((Object_143D42730*)(&((Object_143D1C670_1*)sub_0000000143C7D510(pLocal4))->n10)) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1C670_2*)sub_0000000143C7D510(pLocal4))->n88)))
        {
            bLocal1 = true;
            void* pLocal5 = sub_000000014033DC20(sub_0000000143D429F0(&((Object_143D1C670_3*)sub_0000000143C7D510(pLocal4))->n88));
            void* pLocal6 = sub_000000014033DC20(sub_0000000143D42A60(&((Object_143D1C670_4*)sub_0000000143C7D510(pLocal4))->n10));
            sub_00000001403814D0(pArg3, (char const*)"%s@%s", pLocal6, pLocal5);
        }
    }
    return bLocal1;
}
