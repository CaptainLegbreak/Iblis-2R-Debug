// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_000000014054A400(void*);   // 0x000000014054A400
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41E30(UNIT*);   // 0x0000000140A41E30
void* sub_0000000140A49020(void*, void*, void*, int);   // 0x0000000140A49020
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140AEF020(unsigned char);   // 0x0000000140AEF020
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4AB0
void* sub_00000001405F4AB0(UNIT* pArg1, unsigned char nArg2, void* pArg3)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x65F), 0));
    if (nArg2 >= 16)
        return pArg3;
    if (pArg1)
    {
        int nLocal1;
        if ((nLocal1 = sub_000000014054A400(pArg1)) != 0)
        {
        }
        else
        {
            void* pLocal2 = sub_000000014054A2F0(pArg1, nullptr);
            if (!pLocal2)
                return pArg3;
            UNIT* pLocal3 = (UNIT*)sub_0000000140A6CD30(pLocal2, nArg2);
            if (!pLocal3 && nArg2 != 1 && sub_0000000140AEF020(nArg2))
                pLocal3 = (UNIT*)sub_0000000140A6CD30(pLocal2, 1);
            if (pLocal3 && !ITEMSDataTestFlagsDebug(pLocal3, 256, 0x676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && !ITEMSDataTestFlagsDebug(pLocal3, 0x4000, 0x676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                if (sub_0000000140A41E30(pLocal3) == 0x2074696C)
                    return nullptr;
                unsigned char nLocal4;
                void* pLocal5 = sub_0000000140A49020(pArg1, pLocal3, &nLocal4, 0);
                if (pLocal5)
                    return pLocal5;
            }
        }
    }
    return pArg3;
}
