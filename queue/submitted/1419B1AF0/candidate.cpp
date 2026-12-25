// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_1419B1AF0;
struct Object_1419B1AF0_1;
struct Object_1419B1AF0_2;
struct Object_1419B1AF0_3;
struct Object_1419C5410;
struct Object_1419B1AF0_3
{
    char _unk0x00[0x28];
};
struct Object_1419B1AF0_2
{
    void* _unk0x00[3];
};
struct Object_1419B1AF0_1
{
    void* _unk0x00[3];
};
struct Object_1419B1AF0
{
    char _unk0x00[0x28];
};
struct Object_1419C5410
{
    void* _unk0x00[4];
};

void* sub_00000001408854B0(void*);   // 0x00000001408854B0
void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001419AAB00(void*, void*, void*, void*);   // 0x00000001419AAB00
void* sub_00000001419B29B0(void*, void*);   // 0x00000001419B29B0
void sub_00000001419B4900(void*);   // 0x00000001419B4900
void sub_00000001419B4F50(void*);   // 0x00000001419B4F50
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
bool sub_00000001419B5A30(void*, void*);   // 0x00000001419B5A30
void* sub_00000001419BF080(void*);   // 0x00000001419BF080
void* sub_00000001419BF0F0(void*);   // 0x00000001419BF0F0
void* sub_00000001419C3C90(void*);   // 0x00000001419C3C90
void* sub_00000001419C5410(Object_1419C5410*);   // 0x00000001419C5410
void sub_00000001419C5520(void*, void*, void*);   // 0x00000001419C5520
void* sub_00000001419C5570(void*, void*, void*, void*);   // 0x00000001419C5570

// 0x00000001419B1AF0
void* sub_00000001419B1AF0(void* pArg1, Object_140883B40* pArg2, void* pArg3, void* pArg4)
{
    Object_1419B1AF0 tLocal1;
    sub_0000000140885C30(&tLocal1);
    if (sub_00000001419B5A30(pArg3, pArg4))
    {
        int nLocal2;
        void* pLocal3 = sub_00000001408854B0(&nLocal2);
        Object_1419B1AF0_1 tLocal4;
        Object_1419B1AF0_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_00000001419B29B0(pLocal5, pArg4);
        Object_1419B1AF0_2 tLocal7;
        Object_1419B1AF0_2* pLocal8 = &tLocal7;
        void* pLocal9 = sub_00000001419B29B0(pLocal8, pArg3);
        Object_1419C5410 tLocal10;
        sub_00000001419AAB00(&tLocal10, pLocal9, pLocal6, pLocal3);
        void* pLocal11 = sub_00000001419BF0F0(pArg1);
        long long nLocal12 = (long long)sub_00000001419C3C90(&tLocal10);
        long long nLocal13 = nLocal12 + (long long)sub_00000001419C5410(&tLocal10);
        void* pLocal14 = sub_00000001419C3C90(&tLocal10);
        sub_00000001419C5520(pLocal11, pLocal14, (void*)nLocal13);
        void* pLocal15 = sub_00000001419BF080(pArg1);
        long long nLocal16 = (long long)sub_00000001419C3C90(&tLocal10);
        long long nLocal17 = nLocal16 + (long long)sub_00000001419C5410(&tLocal10);
        void* pLocal18 = sub_00000001419C3C90(&tLocal10);
        Object_1419B1AF0_3 tLocal19;
        sub_00000001419B5740(&tLocal1, sub_00000001419C5570(pLocal15, &tLocal19, pLocal18, (void*)nLocal17));
        sub_0000000140886B70(&tLocal19);
        sub_00000001419B4F50(&tLocal10);
    }
    sub_00000001408858D0(pArg2, &tLocal1);
    sub_0000000140886B70(&tLocal1);
    sub_00000001419B4900(pArg3);
    sub_00000001419B4900(pArg4);
    return pArg2;
}
