// 0x000000014158F420  Source/D2UI/UISystem.cpp

struct Size_14158F420
{
    int nWidth;
    int nHeight;
};
struct Object_1410006F0
{
    int n00;
};
struct Object_1410006F0_1
{
    int n00;
};

void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void* sub_0000000140352A80(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140352A80
void sub_00000001410006F0(Object_1410006F0* pArg1, Object_1410006F0_1* pArg2);   // 0x00000001410006F0
namespace UISystem {
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x000000014158F420
Size_14158F420 sub_000000014158F420()
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    Size_14158F420 tSize;
    *(void**)&tSize = sub_0000000140FFD0A0();
    nLocal1 = 0x7fffffff;
    nLocal2 = 0x500;
    tSize.nWidth = *(int*)sub_0000000140352A80(&tSize.nWidth, &nLocal2, &nLocal1);
    nLocal3 = 0x7fffffff;
    nLocal4 = 0x2d0;
    tSize.nHeight = *(int*)sub_0000000140352A80(&tSize.nHeight, &nLocal4, &nLocal3);
    if (!UISystem::GetRenderingToHD())
    {
        sub_00000001410006F0((Object_1410006F0*)&tSize.nWidth, (Object_1410006F0_1*)&tSize.nHeight);
    }
    return tSize;
}
