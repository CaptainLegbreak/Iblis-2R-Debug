// iblis: std:c++17
// 0x0000000143ED69C0  Source/D2Client/UI/Widgets/PartyPanel.cpp

struct Object_141602490
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Rect_143ED69C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_143ED69C0
{
    char _unk0x00[0x190];
    Object_141602490* p190;                 // 0x190
};
struct Object_1403576C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000141602490(Object_141602490* pArg1, void* pArg2);   // 0x0000000141602490
Rect_143ED69C0& GetRect(void* pArg1, Rect_143ED69C0& pArg2);   // 0x00000001415B0990
// iblis: differs the result is used as a Rect_143ED69C0 reference here
void* sub_00000001403576C0(Object_1403576C0* pArg1, Object_1403576C0* pArg2);   // 0x00000001403576C0
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000143ED69C0
void* sub_0000000143ED69C0(Object_143ED69C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!GetRenderingToHD())
    {
        Object_1403576C0 tLocal1;
        tLocal1.n00 = 0;
        Object_141602490* pLocal2 = pArg1->p190;
        Rect_143ED69C0 tLocal3;
        Rect_143ED69C0 tLocal4;
        Rect_143ED69C0* pLocal5 = (Rect_143ED69C0*)sub_0000000141602490(pLocal2, &tLocal3);
        tLocal1.n04 = pLocal5->n04 - GetRect(pArg3, tLocal4).n04;
        Object_1403576C0 tLocal6 = tLocal1;
        *(void**)pArg2 = sub_00000001403576C0(&tLocal6, (Object_1403576C0*)pArg4);
        return pArg2;
    }
    else
    {
        *(int*)pArg2 = 0;
        *(int*)((char*)pArg2 + 4) = 0;
        return pArg2;
    }
}
