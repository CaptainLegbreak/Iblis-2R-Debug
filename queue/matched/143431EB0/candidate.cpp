// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143431EB0;
struct Object_143431EB0
{
    char _unk0x00[0x1C8];
    void** p1C8;                            // 0x1C8
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_000000014342C150(int);   // 0x000000014342C150
void* sub_0000000143431A00(void*, void*);   // 0x0000000143431A00
char sub_0000000143431E30(void*, int, int, unsigned int);   // 0x0000000143431E30
void* sub_0000000143433A60(void*, int);   // 0x0000000143433A60
char sub_0000000143433AD0(int);   // 0x0000000143433AD0
void* sub_0000000143434010(void*);   // 0x0000000143434010
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860
void sub_00000001434827C0(void*, unsigned int, void*);   // 0x00000001434827C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143431EB0
void sub_0000000143431EB0(Object_143431EB0* pArg1, int* pArg2)
{
    (void)(!pArg1->p1C8 || (_wassert((wchar_t const*)L"impl->fCanonIterData == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\normalizer2impl.cpp", 0x74D), 0));
    void* pLocal1 = sub_00000001433D7BB0((void*)48);
    pArg1->p1C8 = pLocal1 ? (void**)sub_0000000143431A00(pLocal1, pArg2) : nullptr;
    if (!pArg1->p1C8)
        *pArg2 = 7;
    if (sub_0000000143433AD0(*pArg2))
    {
        sub_0000000143435860(sub_0000000143434010(pArg1), nullptr, (void*)sub_0000000143431E30, pArg1);
        sub_00000001434827C0(*pArg1->p1C8, 1, pArg2);
    }
    if (sub_000000014342C150(*pArg2))
    {
        void** pLocal2 = pArg1->p1C8;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_0000000143433A60(pLocal2, 1);
        else
            pLocal3 = nullptr;
        pArg1->p1C8 = nullptr;
    }
}
