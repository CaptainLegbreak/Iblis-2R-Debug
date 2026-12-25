// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_141491580;
struct Object_141491580_1;
struct Object_141491580_2;
struct Object_141491580_3;
struct Object_141491580_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141491580_2
{
    void* _unk0x00[2];
};
struct Object_141491580_1
{
    char _unk0x00[0x120];
};
struct Object_141491580
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
int sub_0000000140F4C360(void*);   // 0x0000000140F4C360
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014144F200(void*, void*);   // 0x000000014144F200
void sub_000000014147DF10(void*, void*);   // 0x000000014147DF10

// 0x0000000141491580
void sub_0000000141491580(void* pArg1, void* pArg2, Object_141491580_1* pArg3)
{
    void* pLocal1;
    sub_000000014144F200(pArg2, &pLocal1);
    void* pLocal2;
    for (; sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg2, &pLocal2)); sub_00000001403D5C60(&pLocal1))
    {
        if (sub_000000014035E5E0((Object_14035E5E0*)sub_00000001403574B0(&pLocal1)) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_141491580*)sub_00000001403574B0(&pLocal1))->n10)))
        {
            int nLocal3 = sub_0000000140F4C360(sub_000000014035E1B0(sub_00000001403574B0(&pLocal1)));
            if (nLocal3 >= 0 && (unsigned long long)(long long)nLocal3 < 13)
            {
                Object_141491580_1* pLocal4 = &pArg3[nLocal3];
                Object_141491580_2 tLocal5;
                Object_141491580_2* pLocal6 = &tLocal5;
                void* pLocal7 = &((Object_141491580_3*)sub_00000001403574B0(&pLocal1))->n10;
                sub_000000014147DF10(pLocal4, sub_00000001410370F0(pLocal7, pLocal6));
            }
        }
    }
    sub_0000000141035170(pArg2);
}
