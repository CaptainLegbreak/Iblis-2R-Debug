// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E3CC0;
struct Object_1404E3CC0_1;
struct Object_1404E3CC0_1
{
    void* _unk0x00[4];
};
struct Object_1404E3CC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char* p10;                     // 0x10
    void** p18;                             // 0x18
    void** p20;                             // 0x20
};

extern char g_000000014995E920[];   // 0x000000014995E920
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void sub_00000001404D82C0(void*, void*);   // 0x00000001404D82C0
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x00000001404E3CC0
bool sub_00000001404E3CC0(Object_1404E3CC0* pArg1, void* pArg2)
{
    sub_00000001404D82C0(sub_0000000141999910(pArg2, pArg1->p00, 0), g_000000014995E920);
    Object_1404E3CC0_1 tLocal1;
    Object_1404E3CC0_1* pLocal2 = &tLocal1;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal2, pArg1->p08), 0);
    if (!*pArg1->p10 && !sub_0000000140336690())
    {
        void* pLocal3 = *pArg1->p20;
        void* pLocal4 = *pArg1->p18;
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(pArg1->p00);
        void* pLocal6 = pArg1->p00;
        sub_0000000140BCB050(pLocal6, pLocal5, pLocal4, nullptr, pLocal3);
        void* pLocal7 = GetSaveFile(pArg2, pArg1->p00, 1);
        if (pLocal7)
            return sub_00000001419FADD0(pLocal7);
    }
}
