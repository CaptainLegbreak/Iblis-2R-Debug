// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A0FA0;
struct Object_1431A0FA0_1;
struct Object_1431A0FA0_1
{
    char _unk0x00[0xC];
};
struct Object_1431A0FA0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

extern unsigned char g_000000014B0793F6;   // 0x000000014B0793F6
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
void sub_0000000141D23EC0(void*);   // 0x0000000141D23EC0
void sub_0000000141ECB270(void*);   // 0x0000000141ECB270
int sub_0000000141ECBC70(void*);   // 0x0000000141ECBC70
void* sub_0000000141ECBC90(void*);   // 0x0000000141ECBC90
int sub_00000001431A1C20(void*);   // 0x00000001431A1C20

// 0x00000001431A0FA0
void sub_00000001431A0FA0(Object_1431A0FA0* pArg1)
{
    do
    {
        if (!g_000000014B0793F6 && pArg1->n10 != sub_00000001431A1C20(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_onstack.inl", (void*)"PopcornFX::TStackMemoryView<class PopcornFX::TVector<float,3> >::~TStackMemoryView", 43, (void*)"m_SizeChecker == TMemoryView<_Type>::CoveredBytes()", (void*)"m_SizeChecker == TMemoryView<_Type>::CoveredBytes()", (void*)"m_SizeChecker == TMemoryView<_Type>::CoveredBytes()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0793F6 = 1;
            }
        }
    } while (0);
    Object_1431A0FA0_1* pLocal1 = (Object_1431A0FA0_1*)sub_0000000141ECBC90(pArg1);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_0000000141ECBC70(pArg1); ++nLocal2)
    {
        sub_0000000141D23EC0(&pLocal1[(unsigned long long)nLocal2]);
    }
    do
    {
        if ((unsigned int)sub_00000001431A1C20(pArg1) > 0x40000)
        {
            void* pLocal3 = sub_0000000141ECBC90(pArg1);
            do
            {
                _RawFree(pLocal3, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_onstack.inl", 49, (void*)"__cdecl PopcornFX::TStackMemoryView<class PopcornFX::TVector<float,3> >::~TStackMemoryView(void)");
                pLocal3 = nullptr;
            } while (0);
        }
    } while (0);
    sub_0000000141ECB270(pArg1);
}
