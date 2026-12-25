// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_14088A570;
struct Object_14088AD90;
struct Object_14088B300;
struct Object_143831AF0;
struct sub_000000014088BD90_Object;
struct Object_14088A570
{
    char _unk0x00[0x28];
};
struct sub_000000014088BD90_Object
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
};

void* sub_00000001408850A0(void*, void*);   // 0x00000001408850A0
void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570
void* sub_000000014088AD90(Object_14088AD90*);   // 0x000000014088AD90
void* sub_000000014088ADB0(void*);   // 0x000000014088ADB0
void* sub_000000014088B300(Object_14088B300*);   // 0x000000014088B300
void* sub_000000014088BD90(sub_000000014088BD90_Object*);   // 0x000000014088BD90
void* sub_00000001438319E0(void*, void*);   // 0x00000001438319E0
void* sub_0000000143831AF0(Object_143831AF0*);   // 0x0000000143831AF0

// 0x0000000143831B10
void* sub_0000000143831B10(sub_000000014088BD90_Object* pArg1, Object_140883B40* pArg2)
{
    Object_14088A570 tLocal1;
    sub_00000001438319E0(&tLocal1, &pArg1->n74);
    if (!(pArg1->n70 & 2) && sub_000000014088BD90(pArg1))
    {
        long long nLocal2 = (long long)sub_0000000143831AF0((Object_143831AF0*)pArg1);
        void* pLocal3 = sub_000000014088BD90(pArg1);
        sub_000000014088A570(&tLocal1, (void*)nLocal2, *(long long*)sub_00000001408850A0(&pLocal3, &pArg1->n68) - nLocal2);
    }
    else if (!(pArg1->n70 & 4) && sub_000000014088B300((Object_14088B300*)pArg1))
    {
        long long nLocal4 = (long long)sub_000000014088AD90((Object_14088AD90*)pArg1);
        sub_000000014088A570(&tLocal1, (void*)nLocal4, (long long)sub_000000014088ADB0(pArg1) - nLocal4);
    }
    sub_00000001408858D0(pArg2, &tLocal1);
    sub_0000000140886B70(&tLocal1);
    return pArg2;
}
