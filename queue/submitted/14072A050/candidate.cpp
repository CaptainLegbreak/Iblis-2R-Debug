// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072A050;
struct Object_14072A050_1;
struct Object_14072C310;
struct Object_14088DB70;
struct UNIT;
struct Object_14072A050_1
{
    char _unk0x00[0x8];
};
struct Object_14072A050
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014072B9E0(void*);   // 0x000000014072B9E0
void sub_000000014072C310(Object_14072C310*, void*);   // 0x000000014072C310
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70

// 0x000000014072A050
void sub_000000014072A050(Object_14072A050* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_14072A050_1* pLocal2 = (Object_14072A050_1*)sub_000000014072C3C0(pLocal1);
    for (Object_14072A050_1* pLocal3 = (Object_14072A050_1*)sub_000000014072C3E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14072A050_1* pLocal4 = pLocal2;
        Object_14072C310* pLocal5 = (Object_14072C310*)sub_000000014072B9E0(sub_000000014072C410(pLocal4));
        if (pLocal5)
        {
            sub_000000014088DB70((Object_14088DB70*)pLocal5, (UNIT*)pArg2);
            sub_000000014072C310(pLocal5, pArg2);
        }
    }
}
