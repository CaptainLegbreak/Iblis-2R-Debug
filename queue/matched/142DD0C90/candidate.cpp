// The code of 0x0000000141A10350 with other addresses and constants; the names are placeholders.
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000142DA85B0(void*, void*);   // 0x0000000142DA85B0
namespace PopcornFrameData
{
void* PopcornFrameData(void*, int);   // 0x000000014316EF00
}
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142DD0C90
void* sub_0000000142DD0C90(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0xA0);
    void* pLocal2;
    if (pLocal1)
    {
        int nLocal3 = *(int*)sub_0000000140472AD0(pArg2);
        pLocal2 = PopcornFrameData::PopcornFrameData(pLocal1, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000142DA85B0(pArg1, pLocal2);
    return pArg1;
}
