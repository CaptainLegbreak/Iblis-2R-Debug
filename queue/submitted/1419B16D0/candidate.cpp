// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_1419AA5D0;
struct Object_1419B16D0;
struct Object_1419B16D0_1;
struct Object_1419C5410;
struct Object_1419B16D0_1
{
    char _unk0x00[0x28];
};
struct Object_1419B16D0
{
    char _unk0x00[0x28];
};
struct Object_1419AA5D0
{
    char _unk0x00[0x20];
};

void* sub_00000001408854B0(void*);   // 0x00000001408854B0
void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_00000001419AA5D0(Object_1419AA5D0*, void*, void*, void*);   // 0x00000001419AA5D0
void sub_00000001419B4F50(void*);   // 0x00000001419B4F50
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
void* sub_00000001419BF080(void*);   // 0x00000001419BF080
void* sub_00000001419BF0F0(void*);   // 0x00000001419BF0F0
void* sub_00000001419C3C90(void*);   // 0x00000001419C3C90
void* sub_00000001419C5410(Object_1419C5410*);   // 0x00000001419C5410
void sub_00000001419C5520(void*, void*, void*);   // 0x00000001419C5520
void* sub_00000001419C5570(void*, void*, void*, void*);   // 0x00000001419C5570

// 0x00000001419B16D0
void* sub_00000001419B16D0(void* pArg1, Object_140883B40* pArg2, void* pArg3, void* pArg4)
{
    Object_1419B16D0 tLocal1;
    sub_0000000140885C30(&tLocal1);
    if (pArg3 != pArg4)
    {
        Object_1419AA5D0 tLocal2;
        unsigned char nLocal3;
        sub_00000001419AA5D0(&tLocal2, pArg3, pArg4, sub_00000001408854B0(&nLocal3));
        void* pLocal4 = sub_00000001419BF0F0(pArg1);
        long long nLocal5 = (long long)sub_00000001419C3C90(&tLocal2);
        long long nLocal6 = nLocal5 + (long long)sub_00000001419C5410((Object_1419C5410*)(&tLocal2));
        void* pLocal7 = sub_00000001419C3C90(&tLocal2);
        sub_00000001419C5520(pLocal4, pLocal7, (void*)nLocal6);
        void* pLocal8 = sub_00000001419BF080(pArg1);
        long long nLocal9 = (long long)sub_00000001419C3C90(&tLocal2);
        long long nLocal10 = nLocal9 + (long long)sub_00000001419C5410((Object_1419C5410*)(&tLocal2));
        void* pLocal11 = sub_00000001419C3C90(&tLocal2);
        Object_1419B16D0_1 tLocal12;
        sub_00000001419B5740(&tLocal1, sub_00000001419C5570(pLocal8, &tLocal12, pLocal11, (void*)nLocal10));
        sub_0000000140886B70(&tLocal12);
        sub_00000001419B4F50(&tLocal2);
    }
    sub_00000001408858D0(pArg2, &tLocal1);
    sub_0000000140886B70(&tLocal1);
    return pArg2;
}
