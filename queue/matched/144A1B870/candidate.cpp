// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A1B870;
struct Object_144A1B870
{
    void* _unk0x00[3];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
void* sub_0000000144A186D0(void*);   // 0x0000000144A186D0
void sub_0000000144A19720(void*, int, void*, void*, void*, void*, void*);   // 0x0000000144A19720
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144A206B0(void*, void*);   // 0x0000000144A206B0

// 0x0000000144A1B870
void sub_0000000144A1B870(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = pArg1;
    Object_144A1B870 tLocal2;
    sub_0000000144A206B0(pLocal1, &tLocal2);
    Object_144A1B870* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_00000001403BE2C0(pArg6);
        void* pLocal9 = sub_00000001403BE2C0(pArg5);
        void* pLocal10 = sub_0000000144A186D0(&pArg4);
        void* pLocal11 = sub_000000014074B3C0(pArg3);
        void* pLocal12 = sub_0000000143D64350(pArg2);
        sub_0000000144A19720(pLocal7, nLocal6, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
